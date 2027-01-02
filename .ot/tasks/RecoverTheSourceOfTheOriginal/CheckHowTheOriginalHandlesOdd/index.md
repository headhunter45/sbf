---
id: eee824dd-c04c-4b5a-8ea8-d753049df316
title: Check how the original handles odd input
type: spike
status: in_progress
size: small
created_at: 2027-01-01T23:10:09.880724+00:00
updated_at: 2027-01-02T00:25:13.280515+00:00
parent: 6b33d226-9a05-408f-a7b7-c529f72631b1
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
tags:
  - spike
  - research
---

# Check how the original handles odd input

The recovered source answers these questions directly.

## From TODO.md

Check input types/validation on the old app.

* Is age a freeform string or not.
* How are the saved characters getting things like "lllllll" for a demeanor.
* How are the saved characters getting blank lines "________" for age/name/nature/demeanor/clan/...?
* What happens if you choose physical as your primary, secondary, and tertiray attribute? Probably something bad.

## From GitHub issue 37

[Check input types/validation on the old app.](https://github.com/headhunter45/sbf/issues/37)

Check input types/validation on the old app.
    * Is age a freeform string or not.
    * How are the saved characters getting things like "lllllll" for a demeanor.
    * How are the saved characters getting blank lines "________" for age/name/nature/demeanor/clan/...?

## Comments

### Comment by Tom Hicks <headhunter3@gmail.com> on 2027-01-02T00:25:13.280357+00:00
<!-- comment-id: 3ed68005-2798-4bc2-b0f9-bef5143afc2d -->

From the recovered source: age is free text, cut to 32 characters. Pressing Enter leaves a line of underscores, for writing on the printed sheet. Choosing physical for all three attributes is corrected by loops that move each clashing choice to the next group: it ends as social, mental, physical. Not explained yet: a demeanor of lllllll.
