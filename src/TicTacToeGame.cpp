#include "../Includes/TicTacToeGame.h"
#include "../Includes/LogManager.h"
#include "../Includes/ConsoleRenderer.h"

#include <iostream>
#include <format>
#include <source_location>

TicTacToeGame::TicTacToeGame(int xSize, int ySize) 
    : board_(xSize, ySize)
{
    logManager_ = LogManager::GetInstance("Logs");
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

bool TicTacToeGame::MakeMove(int xPosition, int yPosition, char player)
{
    if(!IsGameOver() || CheckWin())
    {
        logManager_->logInfo(std::source_location::current(), std::format("{} Makes move to ({},{})", player, xPosition, yPosition));
        board_.SetCell(xPosition, yPosition, player);

        if(CheckWin())
        {
            logManager_->logInfo(std::source_location::current(), std::format("{} Is Won.", player));
            std::cout << player << " Is Won." << "\n";
        }
        else
        {
            if(IsGameOver()) {
                logManager_->logInfo(std::source_location::current(), "A Draw!");
                std::cout << "A Draw!\n";
            }

            return false;
        }
    }

    return true;
}

void TicTacToeGame::DrawBoard() 
{
    ConsoleRenderer renderer;
    renderer.RenderBoard(board_);
}