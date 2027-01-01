---
id: f3e279b0-4aa1-4381-8ca8-ebc3fb6cc375
title: Rebuild the QuickBASIC source of sbf.exe
type: feature
status: planned
size: large
created_at: 2027-01-01T23:10:09.148389+00:00
parent: 6b33d226-9a05-408f-a7b7-c529f72631b1
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
tags:
  - feature
---

# Rebuild the QuickBASIC source of sbf.exe

Goes in `dos/recovered/sbf.bas`. Use the names from `dos/sbf/*.bas` where the code matches.

- [ ] Compiles with QuickBASIC 4.5 (`BC` and `LINK`).
- [ ] Every string in the original appears in the source.
- [ ] Each menu item works, including those that `dos/sbf/sbf.bas` only has as stubs: Character Generator for Dummies, Combat Computer, Dice Roller, Random Character Generator and Vehicle Generator.
- [ ] Menu item 6 is documented: its function was removed from the original, so see what is left.
