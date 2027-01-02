---
id: 6d2ebca1-b100-46f5-a96f-20c7cc6090b8
title: Move the Mac app and docs to CMake
type: chore
status: planned
size: small
created_at: 2027-01-01T23:10:14.123190+00:00
parent: a9c26951-eae9-4072-85bb-378de6cc2d2d
author:
  name: Tom Hicks
  email: headhunter3@gmail.com
tags:
  - chore
---

# Move the Mac app and docs to CMake

From `sbf-cpp/TODO.md`: build the Mac app and the Doxygen docs. It asked for Bazel, which is gone.

The old `Makefile` did both, but it no longer compiled and was removed. It is in the git history before https://github.com/headhunter45/sbf/pull/41. What it did:

- App: put the `sbf` program in `SBF.app/Contents/MacOS/SBF`, `Resources` in `Contents/Resources`, and `sbf-cpp/Info.plist` in `Contents` with the executable and bundle name `SBF`, the identifier `com.majinnaibu.SBF` and the signature `SBF_`. It was built for both arm64 and x86_64.
- Docs: `doxygen Doxyfile`, which writes to `build/docs`.
