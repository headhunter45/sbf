"""Unpack a Microsoft EXEPACK-compressed DOS executable."""
import struct, sys
d = open(sys.argv[1], 'rb').read()
h = struct.unpack('<14H', d[:28])
end = h[2] * 512 - ((512 - h[1]) if h[1] else 0)
hdr = h[4] * 16
cs = h[11] * 16
ip_len = h[10]
v = struct.unpack('<%dH' % (ip_len // 2), d[hdr + cs:hdr + cs + ip_len])
if ip_len == 18:
    real_ip, real_cs, _, pack_size, real_sp, real_ss, dest_len, skip, sig = v
else:
    real_ip, real_cs, _, pack_size, real_sp, real_ss, dest_len, sig = v
    skip = 1
assert sig == 0x4252, hex(sig)
src = d[hdr:hdr + cs - (skip - 1) * 16]
out = bytearray(dest_len * 16)
buf = bytearray(max(len(src), len(out)))
buf[:len(src)] = src
s = len(src)
while buf[s - 1] == 0xFF:
    s -= 1
t = dest_len * 16
while True:
    op = buf[s - 1]; n = buf[s - 2] << 8 | buf[s - 3]; s -= 3
    if op & 0xFE == 0xB0:
        s -= 1; t -= n; buf[t:t + n] = bytes([buf[s]]) * n
    elif op & 0xFE == 0xB2:
        for _ in range(n):
            s -= 1; t -= 1; buf[t] = buf[s]
    else:
        raise SystemExit('bad opcode %#x at %#x' % (op, s))
    if op & 1:
        break
image = bytes(buf[:dest_len * 16])
# The relocation table follows the stub's error message, 16 sections of packed offsets.
stub = d[hdr + cs:end]
p = stub.index(b'Packed file is corrupt') + 22
rel = []
for seg in range(16):
    c, = struct.unpack_from('<H', stub, p); p += 2
    for _ in range(c):
        rel.append((seg * 0x1000, struct.unpack_from('<H', stub, p)[0])); p += 2
n = len(rel); hp = (28 + 4 * n + 511) // 512 * 32
total = hp * 16 + len(image)
head = struct.pack('<14H', 0x5A4D, total % 512, (total + 511) // 512, n, hp, h[5], h[6],
                   real_ss, real_sp, 0, real_ip, real_cs, 28, 0)
head += b''.join(struct.pack('<HH', o, sg) for sg, o in rel)
open(sys.argv[2], 'wb').write(head.ljust(hp * 16, b'\0') + image)
print(sys.argv[2], 'image', len(image), 'relocs', n, 'entry %04x:%04x' % (real_cs, real_ip), 'left', p, pack_size, len(stub))
