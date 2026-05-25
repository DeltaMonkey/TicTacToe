#include "Includes/Console/ConsoleInputHandler.h"
#include "Includes/Console/ConsoleRenderer.h"
#include "Includes/Core/TicTacToeGame.h"
#include "Includes/Core/HumanPlayer.h"

#include <iostream>

int main()
{
    ConsoleRenderer renderer;
    ConsoleInputHandler inputHandler;
    
    // Test the Menu Selection from Day 10
    renderer.RenderMessage("Welcome to Tic-Tac-Toe!");
    renderer.RenderMenu({"Start Game", "Exit"});
    
    int menuSelection = inputHandler.GetMenuSelection(2);
    
    if (menuSelection == 2)
    {
        renderer.RenderMessage("Exiting...");
        return 0;
    }

    // Day 13 & 14 Architecture: Player Abstraction
    HumanPlayer player1('X', &inputHandler);
    HumanPlayer player2('O', &inputHandler);

    // The game is now concerned with "players," not "inputhandlers."
    TicTacToeGame ticTacToeGame(&renderer, &player1, &player2, 3, 3);
    ticTacToeGame.start();

    return 0;
}