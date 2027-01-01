# SBF

[![CI](https://github.com/headhunter45/sbf/actions/workflows/ci.yml/badge.svg?branch=develop)](https://github.com/headhunter45/sbf/actions/workflows/ci.yml)

A character generator for Vampire: The Masquerade. It recreates the first program I released on the internet, which I wrote in QuickBASIC 4.5 for DOS. The source is long gone, so this repository holds the original programs, a rewrite in BASIC, and a port to C++.

| Folder | What it is |
| --- | --- |
| `dos/old-sbf` | The original programs, `sbf.exe` and `cgfd10.exe` |
| `dos/sbf` | The rewrite in BASIC, for [QB64](https://qb64.com) |
| `sbf-cpp` | The C++ port |

Both new versions have the character generator, but neither can save a character sheet yet. The Combat Computer, Dice Roller, Random Character Generator, Vehicle Generator and Character Generator for Dummies are still empty menu items.

## Build the C++ port

You need CMake 3.21 or later and a C++17 compiler.

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
ctest --test-dir build -C Release --output-on-failure
```

The program is `build/sbf-cpp/sbf` (`build\sbf-cpp\Release\sbf.exe` with Visual Studio).

## Run the original

Open [DOSBox-X](https://dosbox-x.com), mount `dos/old-sbf` as a drive, and run `sbf`.

## Documentation

- [The original programs](docs/original-programs.md): what is known about them, and how the source is being recovered
- [Plan for the terminal interface](docs/plans/terminal-interface.md)
- [Game reference](docs/game-reference.md)
- [Releasing](docs/releasing.md)
- [Changelog](CHANGELOG.md)

## Tasks

Work is tracked with [Open Tasks](https://github.com/headhunter45/opentasks) in `.ot/tasks`. List it with `./oat task list` (`oat.bat` on Windows), and read one task with `./oat task show <id>`.

## License

See [LICENSE](LICENSE).
