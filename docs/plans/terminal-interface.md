# Plan for the terminal interface

Today sbf-cpp prints fixed screens of 80 by 25 characters and reads answers with `cin`. The goal is a full-screen program in the style of ncurses that has the same features and fits any terminal.

## Decisions

- **Curses on every system**: wide-character ncurses on macOS and Linux, PDCurses on Windows. Both have the same basic functions, so there is one version of the code.
- **Separate the logic first.** The rules talk to a small interface (show a menu, ask for text, show the sheet), not to curses. Tests can then run the whole generator with scripted answers.
- **Layout is a plain function** of the terminal size and the blocks to show. It draws nothing, so its tests need no terminal.
- **Saved sheets stay 80-column text**, as the original wrote them.

## Layout

| Terminal width | Columns |
| --- | --- |
| Under about 80 | One, as wide as the terminal |
| 80 and up | Two, sharing the width |
| Very wide | Two, up to a maximum readable width, centered |

The switch happens when both columns fit at their minimum width. The exact numbers come from the longest labels, not from constants. Content that is taller than the screen scrolls. Resizing redraws the screen and keeps what was typed and selected.

Menus accept the arrow keys and Enter as well as the numbers used today.

## Order of work

1. Separate the logic from the screens, without any visible change.
2. Add curses to the build on all three systems.
3. Write and test the layout function.
4. Draw menus and prompts.
5. Draw the character sheet.
6. Handle resizing.

Each step is a task under the epic "Give sbf-cpp a full-screen terminal interface".

## Links

- <https://www.fileformat.info/info/unicode/char/2551/index.htm>
- <http://melvilletheatre.com/articles/ncurses-extended-characters/index.html>
- <https://superjamie.github.io/2022/08/06/ncursesw>
- <https://pdcurses.org/>
- <https://invisible-island.net/ncurses/announce-5.8.html>
- <https://www.mail-archive.com/pdcurses-l@lightlink.com/msg00129.html>
- <https://www.projectpluto.com/win32a.htm>
- <https://github.com/Bill-Gray/PDCursesMod>
