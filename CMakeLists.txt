cmake_minimum_required(VERSION 3.28)

project(TicTacToe CXX)

# Ensure the executable is output to the Build/ directory regardless of the operating system (MSVC, GCC, Clang).
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY_DEBUG ${CMAKE_BINARY_DIR})

add_executable(TicTacToe Main.cpp src/LogManager.cpp src/Board.cpp src/TicTacToeGame.cpp src/ConsoleRenderer.cpp src/ConsoleInputHandler.cpp src/HumanPlayer.cpp)

target_compile_features(TicTacToe PRIVATE cxx_std_20)