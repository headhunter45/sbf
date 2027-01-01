---
id: 472fee90-2d88-47e4-9d9d-0b4b3c851e9f
title: Separate sbf-cpp logic from its screens
type: chore
status: planned
size: medium
created_at: 2027-01-01T23:10:10.360974+00:00
parent: 8e165c5b-3ca7-42f1-bb9f-8cd09b492cff
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
tags:
  - chore
---

# Separate sbf-cpp logic from its screens

`sbf.cpp`, `Menus.cpp` and `CharacterGenerator.cpp` mix the rules with `cout` and `cin`. Put a small interface between them (show a menu and return the choice, ask for text, show a message, show the sheet), with today's text output as its first implementation.

- [ ] The rules no longer use `cout` or `cin`.
- [ ] Tests can run the whole character generator with scripted answers.
- [ ] The program looks the same as before.
