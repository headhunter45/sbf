---
id: fecdf1a3-adee-49d4-8965-4b7718553e97
title: Replace test.h with TinyTest
type: chore
status: planned
size: medium
created_at: 2027-01-01T23:10:13.367293+00:00
parent: a9c26951-eae9-4072-85bb-378de6cc2d2d
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
tags:
  - chore
---

# Replace test.h with TinyTest

`sbf-cpp/test.h` and `test.cpp` are an early copy of what became TinyTest. Fetch TinyTest with CMake instead, as cpp-utils does, and delete the copy. The TODOs in those two files are tracked in TinyTest.

The names differ (`test_fn` and `make_test` became `ExecuteSuite` and `MakeTest`), so the tests need editing by hand or by script.
