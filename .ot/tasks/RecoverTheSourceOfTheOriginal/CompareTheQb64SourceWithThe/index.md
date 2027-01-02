---
id: db8948ec-4950-4a12-84a6-50d1f2385d6f
title: Compare the QB64 source with the recovered original
type: task
status: planned
size: medium
created_at: 2027-01-02T01:44:19.025387+00:00
parent: 6b33d226-9a05-408f-a7b7-c529f72631b1
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
---

# Compare the QB64 source with the recovered original

Compare the QB64 version in `dos/sbf` with the source recovered from `sbf.exe` in `dos/recovered/sbf.bas`, before changing the QB64 version any further. `cgfd10.bas` is a separate program, so only compare the parts that both have.

The recovered source has made-up names for variables and routines, so compare what the code does, not its text. See `docs/original-programs.md`.

## Acceptance Criteria

- [ ] A document in `docs` lists what differs: menus and steps, tables and labels, points and limits, random choices, the character sheet and saved files.
- [ ] Each difference is marked as an intended change, a mistake in the QB64 version, or a mistake in the original.
- [ ] Features of the original that the QB64 version lacks are listed.
- [ ] Mistakes worth fixing have tasks, also where the C++ port copied them.
- [ ] The tasks for the QB64 version are checked against the result: keep, change or close.

The tasks under "Clean up the QBasic source", "Improve the QB64 menus" and "Use QB64 features in the QBasic version" wait for this one.
