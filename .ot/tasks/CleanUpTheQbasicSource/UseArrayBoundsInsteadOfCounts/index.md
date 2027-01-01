---
id: 5936b0f1-53d3-4e20-bf18-d0e5a34d105d
title: Use array bounds instead of counts
type: chore
status: triage
size: small
created_at: 2027-01-01T23:10:21.705665+00:00
parent: 649046f3-0e26-4a49-95dd-e0b7a2fdb04f
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
tags:
  - chore
---

# Use array bounds instead of counts



## From GitHub issue 24

[Remove count being passed in and instead check UBOUND and LBOUND.](https://github.com/headhunter45/sbf/issues/24)

Remove count being passed in and instead check UBOUND and LBOUND.
    * Add an assert for when labels() and values() arrays don't have the same bounds.
