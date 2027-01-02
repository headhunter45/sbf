---
id: a64318f2-86e5-4d66-a2cd-34073f2bab7d
title: Drop the pad parameter from MakeFit
type: chore
status: triage
size: small
created_at: 2027-01-01T23:10:22.529194+00:00
updated_at: 2027-01-02T01:44:21.446610+00:00
parent: 649046f3-0e26-4a49-95dd-e0b7a2fdb04f
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
dependencies:
  - db8948ec-4950-4a12-84a6-50d1f2385d6f
tags:
  - chore
---

# Drop the pad parameter from MakeFit



## From GitHub issue 35

[Consider removing the pad parameter from all the MakeFit* functions.](https://github.com/headhunter45/sbf/issues/35)

Consider removing the pad parameter from all the MakeFit* functions.
    * We're only ever using a single space char.
