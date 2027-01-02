---
id: ba97ebea-181b-4973-a031-d6e4a57ac388
title: Rebuild the QuickBASIC source of cgfd10.exe
type: feature
status: in_progress
size: medium
created_at: 2027-01-01T23:10:09.377435+00:00
updated_at: 2027-01-02T00:25:12.455038+00:00
parent: 6b33d226-9a05-408f-a7b7-c529f72631b1
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
tags:
  - feature
---

# Rebuild the QuickBASIC source of cgfd10.exe

Goes in `dos/recovered/cgfd10.bas`. It is the smaller of the two, so it is the better one to start with.

- [ ] Compiles with QuickBASIC 4.5 (`BC` and `LINK`).
- [x] Every string in the original appears in the source.

## Comments

### Comment by Tom Hicks <headhunter3@gmail.com> on 2027-01-02T00:25:12.454877+00:00
<!-- comment-id: e36bcc51-43cf-4015-b846-17291b295254 -->

The source is in dos/recovered, with every string of the original. Still to do: compile it with QuickBASIC 4.5 (BC and LINK) in DOSBox-X.
