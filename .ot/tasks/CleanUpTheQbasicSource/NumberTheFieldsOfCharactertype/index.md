---
id: 7b84008e-2fcd-4d0e-b148-1ef140c999b6
title: Number the fields of CharacterType
type: chore
status: triage
size: medium
created_at: 2027-01-01T23:10:20.373071+00:00
updated_at: 2027-01-02T01:44:19.356958+00:00
parent: 649046f3-0e26-4a49-95dd-e0b7a2fdb04f
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
dependencies:
  - db8948ec-4950-4a12-84a6-50d1f2385d6f
tags:
  - chore
---

# Number the fields of CharacterType



## From GitHub issue 3

[Change CharacterType to use fields like attribute_1_1 instead of attr_strength](https://github.com/headhunter45/sbf/issues/3)

Change CharacterType to use fields like attribute_1_1 instead of attr_strength
    * Same for abilities like knowledge_computer -> ability_3_2, background_allies -> background_1, and discipline_obeah -> discipline_13.
    * This would let us hard-code a given number of those fields so other format plugins can use up to that number at least.
