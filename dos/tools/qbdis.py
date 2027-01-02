#!/usr/bin/env python3
"""List the machine code of a stand-alone QuickBASIC 4.5 program, with names.

    qbdis.py <unpacked.exe> <BCOM45.LIB> <output.lst>

Finds the QuickBASIC runtime in the program by comparing it with the modules of BCOM45.LIB,
so that calls show names such as B$PSSD (PRINT a string). It also decodes the emulated
floating-point instructions and shows the text of string constants.

Needs ndisasm, which is part of NASM. Unpack the program first with unexepack.py.
"""
import collections
import re
import struct
import subprocess
import sys
import tempfile

# Parts of the PRINT module that do not match as one block, recognized by their code:
# mov ax,<type and separator>; jmp far <print routine>.
PRINT_SINGLE = {0x0004: 'B$PCR4', 0x0104: 'B$PSR4', 0x0204: 'B$PER4'}


def modules(path):
    d=open(path,'rb').read();page=struct.unpack_from('<H',d,1)[0]+3;p=page;mods=[]
    cur=None
    while p<len(d):
        t=d[p]
        if t==0xF1: break
        if t==0: p+=1;continue
        n=struct.unpack_from('<H',d,p+1)[0];b=d[p+3:p+3+n-1]
        big=t&1;tt=t&0xFE
        if tt==0x80: cur=dict(name=b[1:1+b[0]].decode('latin1'),lnames=[''],segs=[None],data={},fix={},pubs=[],ext=[]);mods.append(cur);last=None
        elif tt==0x96:
            i=0
            while i<len(b): cur['lnames'].append(b[i+1:i+1+b[i]].decode('latin1'));i+=1+b[i]
        elif tt==0x98:
            a=b[0];i=1
            if a>>5==0:i+=3
            ln=struct.unpack_from('<H',b,i)[0];i+=2
            def idx(i):
                v=b[i]
                return (((v&0x7f)<<8)|b[i+1],i+2) if v&0x80 else (v,i+1)
            nm,i=idx(i);cl,i=idx(i);cur['segs'].append((cur['lnames'][nm],cur['lnames'][cl],ln));k=len(cur['segs'])-1;cur['data'][k]=bytearray(ln);cur['fix'][k]=bytearray(ln)
        elif tt in(0x90,0xB6):
            def idx(i):
                v=b[i]
                return (((v&0x7f)<<8)|b[i+1],i+2) if v&0x80 else (v,i+1)
            g,i=idx(0);s,i=idx(i)
            if s==0:i+=2
            while i<len(b):
                nm=b[i+1:i+1+b[i]].decode('latin1');i+=1+b[i];o=struct.unpack_from('<H',b,i)[0];i+=2;_,i=idx(i);cur['pubs'].append((s,o,nm))
        elif tt==0xA0:
            s=b[0];i=1
            if s&0x80:s=(s&0x7f)<<8|b[1];i=2
            o=struct.unpack_from('<H',b,i)[0];i+=2;q=b[i:];cur['data'][s][o:o+len(q)]=q;last=(s,o,len(q))
            f=cur['fix'][s]
            for x in range(o,o+len(q)): f[x]|=2
        elif tt==0xA2: last=None
        elif tt==0x9C and last:
            i=0;s,o,_=last;f=cur['fix'][s]
            def idx(i):
                v=b[i]
                return (i+2) if v&0x80 else i+1
            while i<len(b):
                v=b[i]
                if v&0x80:
                    loc=(v>>2)&15;off=(v&3)<<8|b[i+1];i+=2;fx=b[i];i+=1
                    if not fx&0x80 and (fx>>4)&7<4 : i=idx(i)
                    if not fx&0x08: i=idx(i)
                    if not fx&0x04: i+=2
                    w={0:1,1:2,2:2,3:4,4:1,5:2}.get(loc,2)
                    for x in range(o+off,min(o+off+w,len(f))): f[x]|=1
                else:
                    i+=1
                    if v&0x40:
                        if (v>>2)&7<4:i=idx(i)
                    else:
                        if (v>>2)&7<4:i=idx(i)
        p+=3+n
        if tt==0x8A: p=(p+page-1)//page*page
    return mods
def load(exe):
    d=open(exe,'rb').read();h=struct.unpack('<14H',d[:28]);return d[h[4]*16:]
def match(img,mods,minfixed=10):
    out=[]
    for m in mods:
        for k,data in m['data'].items():
            if 'CODE' not in m['segs'][k][1].upper() or len(data)<8: continue
            f=m['fix'][k];good=[x==2 for x in f]
            if sum(good)<minfixed: continue
            # longest fixed run as the search key
            best=(0,0);st=None
            for i in range(len(good)+1):
                if i<len(good) and good[i]:
                    if st is None: st=i
                elif st is not None:
                    if i-st>best[1]-best[0]:best=(st,i)
                    st=None
            key=bytes(data[best[0]:best[1]])
            if len(key)<5: continue
            hits=[];p=img.find(key)
            while p>=0:
                b=p-best[0]
                if b>=0 and b+len(data)<=len(img) and all(not g or img[b+i]==data[i] for i,g in enumerate(good)): hits.append(b)
                p=img.find(key,p+1)
            if hits: out.append((m,k,hits,sum(good)))
    return out


def runtime_names(img, lib):
    """Return {address: name} for the runtime, and the address where the runtime starts."""
    names = {}
    start = len(img)
    for module, seg, hits, _ in match(img, modules(lib)):
        if len(hits) > 1:
            continue
        start = min(start, hits[0])
        for s, offset, name in module['pubs']:
            if s == seg:
                names.setdefault(hits[0] + offset, name)
    for value, name in PRINT_SINGLE.items():
        found = [m.start() for m in re.finditer(re.escape(b'\xb8' + struct.pack('<H', value) + b'\xea'), img)]
        if len(found) == 1:
            names[found[0]] = name
    return names, start


def data_segment(img):
    """Find the data segment: string constants are {length, offset} directly before the text."""
    votes = collections.Counter()
    for p in range(len(img) - 4):
        n, q = struct.unpack_from('<HH', img, p)
        if 4 <= n <= 80 and all(32 <= c < 127 for c in img[p + 4:p + 4 + n]):
            base = p + 4 - q
            if base >= 0 and base % 16 == 0:
                votes[base] += 1
    return votes.most_common(1)[0][0]


def string_at(img, ds, a):
    if ds + a + 4 <= len(img):
        n, q = struct.unpack_from('<HH', img, ds + a)
        if q == a + 4 and n < 300:
            return img[ds + q:ds + q + n].decode('cp437')
    return None


def decode_floating_point(code):
    """Turn the emulator interrupts (INT 34h to 3Dh) back into 8087 instructions."""
    i = 0
    while i < len(code) - 2:
        if code[i] == 0xCD and 0x34 <= code[i + 1] <= 0x3B:
            code[i], code[i + 1] = 0x9B, code[i + 1] - 0x34 + 0xD8
            i += 2
        elif code[i] == 0xCD and code[i + 1] == 0x3C:  # with an ES segment override
            code[i], code[i + 1] = 0x9B, 0x26
            code[i + 2] |= 0xC0
            i += 2
        elif code[i] == 0xCD and code[i + 1] == 0x3D:
            code[i], code[i + 1] = 0x90, 0x9B
            i += 2
        else:
            i += 1
    return code


def main():
    if len(sys.argv) != 4:
        sys.exit(__doc__)
    img = load(sys.argv[1])
    names, start = runtime_names(img, sys.argv[2])
    ds = data_segment(img)
    header = 0x30  # the compiler's module header, which starts with the module's name
    code = decode_floating_point(bytearray(img[header:start]))
    with tempfile.NamedTemporaryFile() as f:
        f.write(code)
        f.flush()
        text = subprocess.run(['ndisasm', '-b16', '-o', str(header), f.name],
                              capture_output=True, text=True, check=True).stdout
    used = collections.Counter()
    unknown = collections.Counter()
    with open(sys.argv[3], 'w', encoding='utf-8') as out:
        for line in text.splitlines():
            m = re.search(r'call (?:word )?0x([0-9a-f]+):(?:word )?0x([0-9a-f]+)', line)
            if m:
                target = int(m[1], 16) * 16 + int(m[2], 16)
                (used if target in names or target < start else unknown)[names.get(target, hex(target))] += 1
                line = line[:28] + 'CALL ' + names.get(target, f'sub_{target:05X}')
            m = re.search(r'mov ax,0x([0-9a-f]+)$', line)
            if m:
                s = string_at(img, ds, int(m[1], 16))
                if s is not None:
                    line += f'   ; {s!r}'
            out.write(line + '\n')
    print(f'module {img[2:10].decode("latin1").strip()}, program code {header:#x}-{start:#x}, data segment {ds:#x}')
    for name, count in used.most_common():
        print(f'{count:5} {name}')
    if unknown:
        print('not identified:', ', '.join(f'{a} x{n}' for a, n in unknown.items()))


if __name__ == '__main__':
    main()
