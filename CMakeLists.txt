cmake_minimum_required(VERSION 3.28)

project(TicTacToe CXX)

# Ensure the executable is output to the Build/ directory regardless of the operating system (MSVC, GCC, Clang).
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY_DEBUG ${CMAKE_BINARY_DIR})

set(SOURCES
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
    src/Core/MinimaxAIPlayer.cpp
    src/Core/PlayingAIState.cpp
    src/Core/TicTacToeFactory.cpp
    src/Core/ConnectFourFactory.cpp
    src/Core/ConnectFourGame.cpp
    src/Core/ConnectFourHumanPlayer.cpp
)

add_executable(${PROJECT_NAME} ${SOURCES})

target_compile_features(${PROJECT_NAME} PRIVATE cxx_std_20)