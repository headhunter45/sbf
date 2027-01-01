---
id: e8accb54-abcf-4d70-a5b1-a2c3457e3a75
title: Identify the QuickBASIC runtime calls
type: spike
status: planned
size: medium
created_at: 2027-01-01T23:10:08.918341+00:00
parent: 6b33d226-9a05-408f-a7b7-c529f72631b1
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
tags:
  - spike
  - research
---

# Identify the QuickBASIC runtime calls

Most of each file is the QuickBASIC runtime. Matching it against the modules of `BCOM45.LIB` (QuickBASIC 4.5) leaves only the program's own code, and names the calls it makes, such as `PRINT`, `LOCATE`, `COLOR` and `INPUT`.

- [ ] Map each runtime call target in both unpacked files to its library symbol.
- [ ] Import the names into the Ghidra project.
- [ ] List the program's own procedures and their sizes.
