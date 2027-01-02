---
id: d153a212-c667-4426-ac4e-d51fe0d85ccc
title: Add MakeFitS to spread text
type: feature
status: triage
size: small
created_at: 2027-01-01T23:10:22.252309+00:00
updated_at: 2027-01-02T01:44:21.654717+00:00
parent: 649046f3-0e26-4a49-95dd-e0b7a2fdb04f
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
dependencies:
  - db8948ec-4950-4a12-84a6-50d1f2385d6f
tags:
  - feature
---

# Add MakeFitS to spread text



## From GitHub issue 34

[MakeFitS](https://github.com/headhunter45/sbf/issues/34)

MakeFitS
    * Spread inputs
    * `MakeFitS$(strings$ as string, length as integer, padChar as string)
    * No real good way to use this without array literals.
    * Building an array of strings to call it just makes the code less readable
