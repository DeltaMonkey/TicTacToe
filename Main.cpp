#include "Includes/LogManager.h"
#include "Includes/Board.h"
#include "Includes/TicTacToeGame.h"

#include <iostream>

int main()
{
    std::cout << "Hello World \n";

    TicTacToeGame ticTacToeGame(3, 3);

    ticTacToeGame.DrawBoard();

    ticTacToeGame.MakeMove(0, 0, Board::XCHAR);
    ticTacToeGame.MakeMove(0, 1, Board::OCHAR);
    ticTacToeGame.MakeMove(1, 1, Board::XCHAR);
    ticTacToeGame.MakeMove(2, 1, Board::OCHAR);
    ticTacToeGame.MakeMove(2, 2, Board::XCHAR);

    ticTacToeGame.DrawBoard();
}