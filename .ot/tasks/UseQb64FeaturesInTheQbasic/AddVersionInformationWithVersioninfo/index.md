---
id: 6e507ae5-7194-4249-812b-aeaa8c6bc7f4
title: Add version information with $VERSIONINFO
type: feature
status: triage
size: small
created_at: 2027-01-01T23:10:24.545723+00:00
updated_at: 2027-01-02T01:44:23.151000+00:00
parent: ebda52c0-2575-4ffa-9fc6-95106624e5b2
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
dependencies:
  - db8948ec-4950-4a12-84a6-50d1f2385d6f
tags:
  - feature
---

# Add version information with $VERSIONINFO



## From GitHub issue 29

[Add version info with $VERSIONINFO:key=value](https://github.com/headhunter45/sbf/issues/29)

Add version info with $VERSIONINFO:key=value
    * Keys are
        * Comments
        * CompanyName
        * FileDescription
        * FileVersion
        * InternalName
        * LegalCopyright
        * LegalTrademarks
        * OriginalFilename
        * ProductName
        * ProductVersion
        * Web
        * FILEVERSION#
        * PRODUCTVERSION#
        * `$VERSIONINFO:CompanyName=Your company name goes here`
        * `$VERSIONINFO:FILEVERSION#=1,0,0,0`
        * `$VERSIONINFO:PRODUCTVERSION#=1,0,0,0`
