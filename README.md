# Console Board Games (C++)

A terminal-based application featuring classic board games like **Tic-Tac-Toe** and **Connect Four**, developed in C++. The project demonstrates the use of modern C++ (C++20) features and Object-Oriented Programming (OOP) design patterns such as Factory and State Machine. It also includes an unbeatable AI opponent utilizing the Minimax algorithm.

## Features

*   **Tic-Tac-Toe**: Classic 3x3 grid game.
*   **Connect Four**: Classic 7x6 drop-disc game.
*   **Minimax AI**: Play against an AI opponent that evaluates optimal moves, providing a challenging single-player experience.
*   **Game State Machine**: Robust management of application states (Main Menu, Human vs. Human, Human vs. AI).
*   **Design Patterns**: Clean architecture utilizing Interfaces, Factory Pattern for game instantiation, and State Pattern for application flow.
*   **Logging System**: Simple file-based logger to track application events and errors (`Logs/` directory).

## Requirements

*   **Compiler**: A C++20 compatible compiler (GCC, Clang, MSVC) due to the use of modern features like `<format>`, `<source_location>`, etc.
*   **CMake**: Minimum version 3.10 is recommended for building the project.

## Build Instructions (CMake)

To build the project using CMake, open your terminal in the root directory of the project and execute the following commands:

```bash
# 1. Create a build directory
mkdir Build
cd Build

# 2. Generate build files
cmake ..

# 3. Build the executable
cmake --build .
```

After a successful build, you can run the executable from within the build directory.

## Project Structure

*   **`Includes/`**: Contains all header files (`.h`) organized by category (Core, Interfaces, Console, Utils).
*   **`src/`**: Contains all implementation files (`.cpp`) mirroring the structure of the `Includes/` directory.
*   **`Main.cpp`**: The main entry point of the application.
*   **`CMakeLists.txt`**: CMake configuration file.
*   **`odev.txt`**: A consolidated version of the codebase containing all necessary includes, classes, and the main function in a single file for quick compilation in simple environments.

## Single File Compilation

If you cannot use CMake, all code has been automatically consolidated into a single file named `odev.txt`. You can copy its contents into a single `main.cpp` file and compile it directly:

```bash
g++ -std=c++20 main.cpp -o ConsoleBoardGames
```

## License

This project is licensed under the MIT License - see the [LICENSE](LICENSE) file for details.