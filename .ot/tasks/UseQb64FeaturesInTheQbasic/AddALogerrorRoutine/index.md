---
id: dd3fd3f0-e2e6-403d-9c0a-2018b686de8b
title: Add a LogError routine
type: feature
status: triage
size: small
created_at: 2027-01-01T23:10:24.841912+00:00
parent: ebda52c0-2575-4ffa-9fc6-95106624e5b2
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
tags:
  - feature
---

# Add a LogError routine



## From GitHub issue 30

[Look into error logging.](https://github.com/headhunter45/sbf/issues/30)

Look into error logging.
    * Ideally create an abstracted LogError sub that throws an error in debug mode but silently does nothing in a non-debug build.
    * _ASSERT
    * https://qb64.com/wiki/ERROR
    * https://qb64.com/wiki/ERROR-Codes
    * Custom error codes from 100 to 199
    * Maybe use 27 - Out of paper.
