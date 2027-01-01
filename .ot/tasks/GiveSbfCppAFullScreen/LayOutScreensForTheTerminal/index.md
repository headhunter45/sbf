---
id: cd405cd3-fd2c-4fe2-9911-1a0f41f5d9d8
title: Lay out screens for the terminal size
type: feature
status: planned
size: medium
created_at: 2027-01-01T23:10:10.822026+00:00
parent: 8e165c5b-3ca7-42f1-bb9f-8cd09b492cff
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
tags:
  - feature
---

# Lay out screens for the terminal size

A layout function takes the size of the terminal and the blocks to show, and returns positions. It does no drawing, so it can be tested without a terminal.

- [ ] Two columns when both fit at their minimum width, otherwise one.
- [ ] Column widths grow with the terminal up to a readable maximum.
- [ ] Content taller than the screen scrolls.
- [ ] Too small to show anything useful: say so, and recover when it grows.
