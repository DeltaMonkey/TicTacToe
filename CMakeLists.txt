cmake_minimum_required(VERSION 3.28)

project(TicTacToe CXX)

# Ensure the executable is output to the Build/ directory regardless of the operating system (MSVC, GCC, Clang).
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY_DEBUG ${CMAKE_BINARY_DIR})

add_executable(TicTacToe 
Main.cpp 
src/Utils/LogManager.cpp 
src/Core/Board.cpp 
src/Core/TicTacToeGame.cpp 
src/Console/ConsoleRenderer.cpp 
src/Console/ConsoleInputHandler.cpp 
src/Core/HumanPlayer.cpp 
src/Core/GameStateMachine.cpp 
src/Core/MainMenuState.cpp
src/Core/PlayingState.cpp
src/Core/Application.cpp
src/Core/AIPlayer.cpp
src/Core/PlayingAIState.cpp)

target_compile_features(TicTacToe PRIVATE cxx_std_20)