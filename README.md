# Candy Land

A C++ terminal game for **2–4 players sharing one computer**. Draw colored cards, use candy, and race across 83 tiles to reach the Castle. Built by Brendan Myers for CSCI 1300.

[Download source ZIP](https://github.com/myersbd/Myers-Brendan-Candy-Land-Project/archive/refs/heads/main.zip) · [Build and run](#1-open-the-project-folder) · [See the terminal screenshot](#terminal-screenshot)

## Gameplay preview

This 22-second animated replay uses moves from a real two-player game. The layout and captions are styled for the demo, and routine turns are sped up.

![Animated replay of Alex and Sam choosing characters, drawing cards, and racing to the Castle](docs/gameplay.gif)

## 1. Open the project folder

Choose **Code → Download ZIP** on GitHub, extract the ZIP, then open a terminal in the folder containing `BoardDriver.cpp`. On Windows, right-click inside that folder and select **Open in Terminal**.

If you use Git, you can also run these commands instead of downloading the ZIP.

```sh
git clone https://github.com/myersbd/Myers-Brendan-Candy-Land-Project.git
cd Myers-Brendan-Candy-Land-Project
```

Run the game from this folder. It reads `Characters.txt`, `Candies.txt`, and `Riddles.txt` from the current directory.

## 2. Compile and launch

You need a C++17 compiler. No third-party libraries are required. Choose the commands for your system. Compile once, then use just the last line to play again.

### Windows · PowerShell

Run `g++ --version` to check for a compiler. If PowerShell cannot find it, install [MinGW-w64 through MSYS2](https://www.msys2.org/), add the compiler's `bin` folder (usually `C:\msys64\ucrt64\bin`) to your user PATH, and reopen PowerShell.

```powershell
g++ -std=c++17 BoardDriver.cpp Board.cpp CandyStore.cpp Deck.cpp Games.cpp Player.cpp Random.cpp -o candyland.exe
.\candyland.exe
```

### macOS · Terminal

If `clang++ --version` fails, run `xcode-select --install` and finish the installation first.

```sh
clang++ -std=c++17 BoardDriver.cpp Board.cpp CandyStore.cpp Deck.cpp Games.cpp Player.cpp Random.cpp -o candyland
./candyland
```

### Linux · Terminal

Check with `g++ --version`. On Ubuntu or Debian, you can install the compiler with `sudo apt install g++`.

```sh
g++ -std=c++17 BoardDriver.cpp Board.cpp CandyStore.cpp Deck.cpp Games.cpp Player.cpp Random.cpp -o candyland
./candyland
```

## 3. Try a two-player game

When you see `enter the number of players:`, enter one response at a time and press **Enter** after each.

| Prompt | Type |
| --- | --- |
| Number of players | `2` |
| Player 1 name | `Alex` |
| Player 1 character | `JellyBean_Jane` |
| Player 2 name | `Sam` |
| Player 2 character | `Chocolate_Charlie` |
| Alex's candy store visit | `exit` |
| Sam's candy store visit | `exit` |
| First turn | `3` to check stats |
| Turn menu | `1` to draw a card and see the board |

Use single-word player names. Each player must choose a different character. Copy the spelling, capitalization, and underscores from the menu.

On each turn, enter **1** to draw a card, **2** to use candy, or **3** to view stats. Follow any prompts for special tiles. When someone wins, the game writes the results to `GameStats.txt`, replacing the previous results. Press **Ctrl+C** to stop early.

### Terminal screenshot

Alex (1) drew double magenta and lost four gold to candy bandits. Sam (2) is up next. This screenshot shows the game's output in xterm.js. Colors may vary by terminal.

![Terminal showing both players on the board after a double magenta draw and the three menu options for Sam](docs/terminal.png)

## Troubleshooting

- **No characters appear** — Stop the game and run `dir` (Windows) or `ls` (macOS/Linux). Check that all three data files are listed with the exact names above. If you downloaded an older copy, download the current ZIP and extract it again.
- **Undefined references or missing headers** — Keep all the project files together and copy the full compile command. Compiling only `BoardDriver.cpp` leaves out the other classes.
- **The board wraps onto extra lines** — Widen your terminal to at least 82 columns.
- **Colors appear as symbols** — Use a terminal that supports ANSI colors, such as Windows Terminal.

## Project files

The original upload omitted five files. This version restores them from the original course project. `Player.h` declares the player class, `Colors.h` defines terminal colors, `Deck.h` and `Deck.cpp` handle card draws, and `Characters.txt` lists each character's starting stats and candy. The character and riddle files use LF line endings so the last item on each line reads correctly on macOS and Linux.
