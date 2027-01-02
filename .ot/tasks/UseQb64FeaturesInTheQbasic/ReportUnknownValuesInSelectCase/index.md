---
id: 2f6be541-1a79-4af9-9b02-9fd0d7874435
title: Report unknown values in SELECT CASE
type: feature
status: triage
size: small
created_at: 2027-01-01T23:10:25.141006+00:00
updated_at: 2027-01-02T01:44:23.365918+00:00
parent: ebda52c0-2575-4ffa-9fc6-95106624e5b2
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
dependencies:
  - db8948ec-4950-4a12-84a6-50d1f2385d6f
tags:
  - feature
---

# Report unknown values in SELECT CASE

Needs the `LogError` routine first.

## From GitHub issue 31

[Use LogError in all of the SELECT CASE blocks without a CASE ELSE to throw an unknown index error.](https://github.com/headhunter45/sbf/issues/31)
