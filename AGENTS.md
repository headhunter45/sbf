# SBF

A Vampire: The Masquerade character generator: original DOS programs in `dos/old-sbf`, a QB64 rewrite in `dos/sbf`, and a C++17 port in `sbf-cpp`.

- Never change the files in `dos/old-sbf`. They are the only copies of the original.
- Do not commit QuickBASIC 4.5. It belongs in `dos/qb45`, which Git ignores.
- Each module in `sbf-cpp` has a `<Module>_test.cpp`, added in `sbf-cpp/CMakeLists.txt`. The tests use [JTest](https://github.com/headhunter45/JTest), at the commit in `SBF_JTEST_TAG`. `sbf-cpp/test_helpers.h` has the helpers for comparing lists and running tests.
- Read `docs/original-programs.md` before working on the DOS programs, and `docs/plans/terminal-interface.md` before changing screens.

## Workflow

- Branch from `develop` as `feat/…`, `fix/…` or `tasks/…`, and open pull requests into `develop`. `main` only moves when a release is made.
- Tasks are in `.ot/tasks`; use `./oat`. See the skills in `.agents/skills`.
- Every change that users notice gets a line in `CHANGELOG.md`.
- CI skips builds that already passed with the same files and options. See `docs/releasing.md`.
