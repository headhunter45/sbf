---
id: ca27ca38-1632-4483-bddb-2c5d182463bb
title: Move game system tables to their own files
type: chore
status: triage
size: medium
created_at: 2027-01-01T23:10:23.090230+00:00
updated_at: 2027-01-02T01:44:19.771553+00:00
parent: 649046f3-0e26-4a49-95dd-e0b7a2fdb04f
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
dependencies:
  - db8948ec-4950-4a12-84a6-50d1f2385d6f
tags:
  - chore
---

# Move game system tables to their own files

## From TODO.md

Move the ruleset dims/constants/getters/setters out into separate bi/bm files.

* Probably 1 pair of files per system
* Really wish we had function pointers so each ruleset object could be a bunch of fn pointers instead of each stub method being a giant ass select case.
* Maybe keep stubs for the functions in the main bas that call the rulset specific versions.
    * This would work if we can't sanely load/unload the other bas files at runtime.
    * Create a Rulesets array and RULESET_* constants.
    * Make all of these methods take a RULESET_* constant in addition to their current params.
    * Have the stubs use a select case to call the specific ruleset variant based on the RULESET_* constant passed in.
    * Maybe only load the ruleset bas files as they are required to save memory. If we can't unload this could still suck.
        * Imagine telling someone you've created to many classes of character. You need to close and reopen the program if you want to create any new classes, but you can create more of the old ones.
