---
id: 8e165c5b-3ca7-42f1-bb9f-8cd09b492cff
title: Give sbf-cpp a full-screen terminal interface
type: epic
status: planned
size: large
created_at: 2027-01-01T23:10:10.133457+00:00
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
tags:
  - epic
---

# Give sbf-cpp a full-screen terminal interface

## Objective

sbf-cpp keeps every feature it has, drawn with curses instead of fixed 80-column text. It uses ncurses on macOS and Linux, and PDCurses on Windows.

The layout follows the size of the terminal: one or two columns, with the column width adjusted to fit, redrawn when the terminal is resized. See `docs/plans/terminal-interface.md`.
