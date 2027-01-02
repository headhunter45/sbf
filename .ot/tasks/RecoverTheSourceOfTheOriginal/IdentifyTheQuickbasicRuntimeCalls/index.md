---
id: e8accb54-abcf-4d70-a5b1-a2c3457e3a75
title: Identify the QuickBASIC runtime calls
type: spike
status: completed
size: medium
created_at: 2027-01-01T23:10:08.918341+00:00
updated_at: 2027-01-02T00:25:11.984906+00:00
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

- [x] Map each runtime call target in both unpacked files to its library symbol.
- [x] Names in a listing from `dos/tools/qbdis.py`, instead of a Ghidra project.
- [x] List the program's own procedures and their sizes.

## Comments

### Comment by Tom Hicks <headhunter3@gmail.com> on 2027-01-02T00:25:11.778940+00:00
<!-- comment-id: 53d31111-00a1-4b35-810a-b78e7222a636 -->

dos/tools/qbdis.py names every runtime call in both programs. See docs/original-programs.md.
