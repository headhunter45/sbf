---
id: 98f642dd-ee75-4318-bd33-139870382ab2
title: Consider free-form gender text
type: spike
status: triage
size: small
created_at: 2027-01-01T23:10:16.360543+00:00
parent: 9de10fb7-04c2-4381-b063-becc0bed1bef
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
tags:
  - spike
  - research
---

# Consider free-form gender text



## From GitHub issue 22

[Consider supporting freeform gender strings.](https://github.com/headhunter45/sbf/issues/22)

Consider supporting freeform gender strings.
    * The main reason for not doing this is limiting the string length.
    * We don't do it for other strings, but we don't want to add more until we have a good way to handle them.
    * Should we let you know on input that it's too long.
    * How/where can se store the specific length in a way that allows for multiple character sheet formats.
    * Maybe just say fuck it and leave that up to the user to know it's too long when it gets cut off.
    * We also like keeping it like this because it suggests "other" genders better than a freeform string.
        * In a text-based ui it may seem like male/female are the expected options and users would likely not even consider that there are other options.
