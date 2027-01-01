---
id: 686eb6f5-7bb0-4085-9c60-494df472ffd8
title: Replace the large ability and attribute selects
type: chore
status: triage
size: small
created_at: 2027-01-01T23:10:22.808770+00:00
parent: 649046f3-0e26-4a49-95dd-e0b7a2fdb04f
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
tags:
  - chore
---

# Replace the large ability and attribute selects

## From TODO.md

GetAbilityValue/SetAbilityValue use a select case and individual GetTalent, GetSkill, ... functions. Try to find a way around this.

* Maybe not possible without abstracting further in CharacterType and maybe also not possible to support the array defined stuff.
* Same for GetAttributeValue/SetAttribute.
