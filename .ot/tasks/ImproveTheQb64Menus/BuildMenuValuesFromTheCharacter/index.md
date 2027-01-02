---
id: 83d6caf4-bdd6-4b71-8acc-dae4ca7cc231
title: Build menu values from the character
type: feature
status: triage
size: small
created_at: 2027-01-01T23:10:19.356350+00:00
updated_at: 2027-01-02T01:44:22.302996+00:00
parent: 268aacf5-66ee-4ec3-a1c1-b5949f4731d7
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
dependencies:
  - db8948ec-4950-4a12-84a6-50d1f2385d6f
tags:
  - feature
---

# Build menu values from the character

`sbf.bas` also has a TODO to show values in one of these menus.

## From TODO.md

Find a way to support PrintMenu(Disciplines(), DISCIPLINES_COUNT, ch, ...)

* Ideally this would be PrintMenu(Disciplines(), DISCIPLINES_COUNT, ch, (id as Integer, ch as CharacterType) { return ch.getDisciplineValue(id);}), but we don't have anonymous functions, function pointers, or inheritance.
* Maybe something like PrintMenu(Disciplines(), DISCIPLINES_COUNT, ch, VALUE_DISCIPLINE)
    * This would call something like BuildValues(ch, VALUE_DISCIPLINE) internally before doing the actual print.
* Instead of PrintMenuWithValues(Disciplines(), disciplineValues(), DISCIPLINES_COUNT)
* This would use the extra params to inspect ch for the discipline values instead of building a separate array.
* This should also work for backgrounds.
* Probably attributes/abilities too. Specifically things with more than 1 dimension.
    * PrintMenuWithValues(Attributes(), attributeCount, ch, attrGroup)
    * PrintMenuWithValues(PhysicalAttributes(), PHYSICAL_ATTRIBUTES_COUNT, ch, 1)
    * PrintMenuWithValues(PROP_ATTRIBUTES, ch, ATTRIBUTE_PHYSICAL)
    * All of these would do something like build a MenuItem for each with an id of the attribute id const, a label of the attribute name, and a value of ch(attrGroup, attrIndex)
* This will probably just go away by converting to pm over PrintMenu and PrintMenuWithValues, because we'll be creating an array of MenuItems for each one. We still have to fill the array each time, but we can look into making that suck less afterwards.

## From GitHub issue 19

[Find a way to support PrintMenuWithValues(Disciplines(), DISCIPLINES_COUNT, ch, ...)](https://github.com/headhunter45/sbf/issues/19)

Find a way to support PrintMenuWithValues(Disciplines(), DISCIPLINES_COUNT, ch, ...)
    * Instead of PrintMenuWithValues(Disciplines(), disciplineValues(), DISCIPLINES_COUNT)
    * This would use the extra params to inspect ch for the discipline values instead of building a separate array.
    * This should also work for backgrounds.
    * Probably attributes/abilities too. Specifically things with more than 1 dimension.
        * PrintMenuWithValues(Attributes(), attributeCount, ch, attrGroup)
        * PrintMenuWithValues(PhysicalAttributes(), PHYSICAL_ATTRIBUTES_COUNT, ch, 1)
        * PrintMenuWithValues(PROP_ATTRIBUTES, ch, ATTRIBUTE_PHYSICAL)
        * All of these would do something like build a MenuItem for each with an id of the attribute id const, a label of the attribute name, and a value of ch(attrGroup, attrIndex)
    * This will probably just go away by converting to pm over PrintMenu and PrintMenuWithValues, because we'll be creating an array of MenuItems for each one. We still have to fill the array each time, but we can look into making that suck less afterwards.
