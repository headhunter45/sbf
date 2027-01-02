---
id: fecdf1a3-adee-49d4-8965-4b7718553e97
title: Replace test.h with JTest
type: chore
status: completed
size: medium
created_at: 2027-01-01T23:10:13.367293+00:00
updated_at: 2027-01-02T01:22:41.712065+00:00
parent: a9c26951-eae9-4072-85bb-378de6cc2d2d
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
tags:
  - chore
---

# Replace test.h with JTest

`sbf-cpp/test.h` and `test.cpp` were an early copy of what became TinyTest. The tests now use JTest, which CMake fetches, and the copy is gone.

cpp-utils already tests itself with TinyTest, so this way each of the two frameworks is used by a real project.
