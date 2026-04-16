#include "../Includes/TicTacToeGame.h"

#include <iostream>

TicTacToeGame::TicTacToeGame(int xSize, int ySize) : board_(xSize, ySize)
{

}

bool TicTacToeGame::CheckWin() const
{   
    bool isPlayerXWin = CheckWin(Board::XCHAR);
    bool isPlayerOWin = CheckWin(Board::OCHAR);

    return isPlayerXWin || isPlayerOWin;
}

bool TicTacToeGame::CheckWin(char player) const{
    int horizontalCount = 0;
    int verticalCount = 0;
    int slashCount = 0;
    int backSlashCount = 0;
    
    for(int j = 0; j < board_.GetYSize(); j++)
    {
        for(int i = 0; i < board_.GetXSize(); i++)
        {
            if(board_.GetCell(i, j) == player)
            {
                horizontalCount++;
            }
            
            if(board_.GetCell(j, i) == player)
            {
                verticalCount++;
            }
            
            if(i == j && board_.GetCell(i, j) == player)
            {
                backSlashCount++;
            }

            if(i+j == board_.GetXSize() - 1 && board_.GetCell(i, j) == player)
            {
                slashCount++;
            }
        } 
        if(horizontalCount == board_.GetXSize() || verticalCount == board_.GetXSize() || backSlashCount == board_.GetXSize() || slashCount == board_.GetXSize())
        {
            break;
        }
        horizontalCount = 0;
        verticalCount = 0;
    }
    
    if(horizontalCount == board_.GetXSize()) return true;
    if(verticalCount == board_.GetXSize()) return true;
    if(backSlashCount == board_.GetXSize()) return true;
    if(slashCount == board_.GetXSize()) return true;

    return false;
}

bool TicTacToeGame::IsGameOver() const
{
    return false;
}

bool TicTacToeGame::MakeMove(int xPosition, int yPosition)
{
    board_.SetCell(1, 1, 'X');
    board_.SetCell(1, 1, 'O');
    std::cout << board_.GetCell(1, 1) << "\n";
    std::cout << board_.GetCell(0, 1) << "\n";
    std::cout << board_.GetCell(5, 5) << "\n";

    board_.SetCell(0, 0, 'X');  
    board_.SetCell(2, 2, 'X');  

    std::cout << "CheckWin: " << CheckWin() << "\n";

    return false;
}