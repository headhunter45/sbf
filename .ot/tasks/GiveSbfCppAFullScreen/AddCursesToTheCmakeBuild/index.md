---
id: f3832c17-c965-48b7-837b-37af1d726625
title: Add curses to the CMake build
type: feature
status: planned
size: small
created_at: 2027-01-01T23:10:10.592116+00:00
parent: 8e165c5b-3ca7-42f1-bb9f-8cd09b492cff
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
tags:
  - feature
---

# Add curses to the CMake build

- [ ] Uses the wide-character ncurses on macOS and Linux, and PDCurses on Windows.
- [ ] CI installs or fetches what each platform needs.
- [ ] `main.cpp`, the old ncurses demo that is not built today, is removed once its useful parts are moved.

Links collected earlier in `NOTES.md` are in `docs/plans/terminal-interface.md`.
