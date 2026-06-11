# Maze Runner

Welcome to **Maze Runner**, a terminal-based C++ maze exploration game! Navigate through challenging, custom-designed mazes using intuitive controls, unlock new levels, and track your progress with the built-in player authentication system.

## Features

- **User Authentication:** Sign up to create a new profile or sign in to continue from where you left off. Player progress is persistently saved.
- **Level Progression System:** Features 5 distinct levels, each with a unique maze design:
  1. The Beginning
  2. The Forgotten Path
  3. The Guardian's Warning
  4. The Trapping Maze
  5. The Artifact Chamber
- **Terminal Graphics:** Uses ANSI escape codes to render colored text and intuitive UI elements directly in your terminal.
- **Fluid Controls:** Unbuffered input (raw terminal mode) provides smooth, responsive navigation without needing to press Enter after every move.

## Project Structure

- `main.cpp`: The entry point of the application, managing the main game loop and component integration.
- `headers/`: Contains the core game logic separated into modular headers:
  - `log_in.h`: Handles user registration, sign-in, and file-based progress tracking.
  - `maze.h`: Defines the hardcoded mazes and logic to render them.
  - `menu.h`: Provides the interactive level selection menu and displays unlocked/completed status.
  - `play.h`: Implements player movement, collision detection, and win condition logic.
  - `input.h`: Manages terminal raw mode for capturing instantaneous keystrokes.
- `players/`: A directory where player progress (text files) is stored. Each file tracks the highest unlocked level for a specific user.

## Controls

- **W** - Move Up
- **A** - Move Left
- **S** - Move Down
- **D** - Move Right
- **Q** - Quit the game / Return to menu

## Compilation and Execution

This game is designed to run in a Unix-like environment (Linux/macOS) due to the use of system-specific terminal commands (`stty raw`). 

### Prerequisites
- A C++ compiler (e.g., `g++`)

### Build Instructions

1. Open your terminal and navigate to the project directory:
   ```bash
   cd /path/to/Project
   ```

2. Compile the game using `g++`:
   ```bash
   g++ main.cpp -o main
   ```

3. Run the executable:
   ```bash
   ./main
   ```

## Note on Compatibility
The `input.h` file uses `system("stty raw -echo")` to capture single keystrokes without waiting for the user to press the Return key. This functionality is specific to POSIX-compliant systems (Linux/macOS). If you wish to run the game on Windows, you will need to replace the contents of `input.h` with the `#include <conio.h>` library and use `_getch()` instead.
