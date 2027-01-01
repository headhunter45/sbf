---
id: 425689fc-ea28-424e-8ede-66a092bc7abb
title: Support roads as well as Humanity
type: feature
status: triage
size: medium
created_at: 2027-01-01T23:10:15.878386+00:00
parent: 9de10fb7-04c2-4381-b063-becc0bed1bef
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
tags:
  - feature
---

# Support roads as well as Humanity

`CharacterGenerator.cpp` has a TODO to pick a road for VtDA, and `Freebies.h` and `character.bi` have one to make the costs configurable for it.

## From GitHub issue 12

[Add support for roads.](https://github.com/headhunter45/sbf/issues/12)

Add support for roads.
    * VtM only has one. Humanity.
        * If there is only one like this then choose it and don't ask.
        * If there are none do something sensible so it doesn't output to the character sheet and we don't ask for a value.
    * VtDA has a handfull and I don't think any are humanity.
    * I don't know what WtA has, but I think it has something comparable.
