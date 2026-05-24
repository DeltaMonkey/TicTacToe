#include "Includes/LogManager.h"
#include "Includes/Board.h"
#include "Includes/TicTacToeGame.h"

#include "Includes/ConsoleInputHandler.h"

#include <utility>
#include <iostream>

int main()
{
    std::cout << "Hello World \n";

    TicTacToeGame ticTacToeGame(3, 3);
    ConsoleInputHandler ConsoleInputHandler;

    int menuSelection = ConsoleInputHandler.GetMenuSelection(3);

    std::cout << "Menu selection is: " << menuSelection << "\n"; 

    std::pair<int, int> coordinate = ConsoleInputHandler.GetCoordinates();
    ticTacToeGame.MakeMove(coordinate.first, coordinate.second, Board::XCHAR);
    ticTacToeGame.DrawBoard();

    coordinate = ConsoleInputHandler.GetCoordinates();
    ticTacToeGame.MakeMove(coordinate.first, coordinate.second, Board::XCHAR);
    ticTacToeGame.DrawBoard();
    
    coordinate = ConsoleInputHandler.GetCoordinates();
    ticTacToeGame.MakeMove(coordinate.first, coordinate.second, Board::XCHAR);
    ticTacToeGame.DrawBoard();
}