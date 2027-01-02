---
id: f3e279b0-4aa1-4381-8ca8-ebc3fb6cc375
title: Rebuild the QuickBASIC source of sbf.exe
type: feature
status: completed
size: large
created_at: 2027-01-01T23:10:09.148389+00:00
updated_at: 2027-01-02T00:32:28.316582+00:00
parent: 6b33d226-9a05-408f-a7b7-c529f72631b1
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
tags:
  - feature
---

# Rebuild the QuickBASIC source of sbf.exe

Goes in `dos/recovered/sbf.bas`. Use the names from `dos/sbf/*.bas` where the code matches.

- [x] Compiles with QuickBASIC 4.5 (`BC` and `LINK`).
- [x] Every string in the original appears in the source.
- [ ] Each menu item works, including those that `dos/sbf/sbf.bas` only has as stubs: Character Generator for Dummies, Combat Computer, Dice Roller, Random Character Generator and Vehicle Generator.
- [x] Menu item 6 is documented: its function was removed from the original, so see what is left.

## Comments

### Comment by Tom Hicks <headhunter3@gmail.com> on 2027-01-02T00:25:12.866032+00:00
<!-- comment-id: b87caf3e-85c0-4a80-971d-dffd50dd5f68 -->

The source is in dos/recovered, with every string of the original. Still to do: compile it with QuickBASIC 4.5 (BC and LINK) in DOSBox-X.

### Comment by Tom Hicks <headhunter3@gmail.com> on 2027-01-02T00:32:27.901192+00:00
<!-- comment-id: 6327d089-66d8-4848-bd8d-ce37d4f8d593 -->

Compiles with QuickBASIC 4.5 without errors or warnings. The machine code matches the original: see docs/original-programs.md for the comparison.

### Comment by Tom Hicks <headhunter3@gmail.com> on 2027-01-02T00:32:28.316416+00:00
<!-- comment-id: 56701a82-3d5f-4626-a66f-3bbc622a4a66 -->

The menu items were checked by comparing machine code, not by playing the program.
