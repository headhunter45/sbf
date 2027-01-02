# Changelog

## [0.1.0] - Unreleased

### Added

- CMake build for the C++ port, with packages for Linux, macOS and Windows.
- CI on all three systems, and a release workflow that publishes the packages CI tested.
- Open Tasks for tracking work. `TODO.md` and the open GitHub issues are now tasks.
- QuickBASIC source for the original `sbf.exe` and `cgfd10.exe`, rebuilt from the programs, in `dos/recovered`. It compiles to nearly the same machine code as the originals.
- Tools that unpack the original programs and list their code, and notes on what is inside them.
- A plan for a full-screen terminal interface.

### Changed

- The game notes from `TODO.md` are in `docs/game-reference.md`.
- The tests use JTest, which CMake downloads, instead of a copy of an early version of TinyTest.

### Removed

- The Bazel build.
- The `Makefile`, which no longer compiled. Use CMake.
