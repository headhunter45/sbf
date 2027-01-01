---
id: 6b33d226-9a05-408f-a7b7-c529f72631b1
title: Recover the source of the original programs
type: epic
status: planned
size: large
created_at: 2027-01-01T23:10:08.689128+00:00
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
tags:
  - epic
---

# Recover the source of the original programs

## Objective

`dos/old-sbf/sbf.exe` and `dos/old-sbf/cgfd10.exe` become QuickBASIC 4.5 source that compiles and behaves the same. The original source is lost; Tom wrote both programs.

Both files are stand-alone QuickBASIC 4.5 programs (linked with `BCOM45.LIB`) packed with Microsoft EXEPACK. Variable names, comments and line layout are not stored in them, so those cannot be recovered. Every string, screen position, color, formula and branch is.

See `docs/original-programs.md` for what is known so far.
