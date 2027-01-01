---
id: 94c86860-7c10-420b-b17b-a8285b1c01c3
title: Choose a game system at startup
type: feature
status: triage
size: large
created_at: 2027-01-01T23:10:15.638397+00:00
parent: 9de10fb7-04c2-4381-b063-becc0bed1bef
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
tags:
  - feature
---

# Choose a game system at startup



## From GitHub issue 6

[Create a way to choose between VtM, VtDA, and WtA then load the appropriate lookup tables.](https://github.com/headhunter45/sbf/issues/6)

Create a way to choose between VtM, VtDA, and WtA then load the appropriate lookup tables.
    * Completely generic plugin support would be great, but not possible.
    * Have specific predefined rulsets in the app.
    * Make the user pick one when loading the app or maybe when choosing a top level menu item.
    * Try to allow for creating a random character from a random ruleset.
    * Try to find a way for the character sheet display/saved files use a different format per ruleset.
    * Maybe support sub rulesets as additions to an existing ruleset.
        * VtDA would be an addition to VtM so VtM+VtDA would also be a ruleset.
        * Add additional abilities/attributes /clans/disciplines/background/roads/whatever exists to arrays and character sheets.
        * Ideally this would let you create an ancient character in a modern system using a clan only available in the older system.
        * Would be a neat thing to do it by character age where an old enough VtM character either gets additional access to VtDA stuff or for certain things only has access to VtDA stuff.
        * Allowing them to also spend points on any of the VtDA talents/skills/knowledges/backgrounds/disciplines, but only let them choose VtDA clans.
