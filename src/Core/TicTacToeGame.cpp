#include "../../Includes/Core/TicTacToeGame.h"
#include "../../Includes/Utils/LogManager.h"

#include <format>
#include <source_location>
#include <utility>

TicTacToeGame::TicTacToeGame(IRenderer* renderer, IPlayer* player1, IPlayer* player2, int xSize, int ySize) 
    : board_(xSize, ySize), renderer_(renderer), player1_(player1), player2_(player2), currentPlayerObj_(player1)
{
    logManager_ = LogManager::GetInstance("Logs");
}

void TicTacToeGame::start()
{
    currentPlayerObj_ = player1_;
    
    std::pair<std::string, TextColor> statusMessage = {"Game Started!", TextColor::Green};
    
    logManager_->logInfo(std::source_location::current(), "TicTacToe Game Started.");
    
    while (!IsGameOver())
    {
        renderer_->RenderBoard(board_);
        if (!statusMessage.first.empty())
        {
            renderer_->RenderMessage(statusMessage.first, statusMessage.second);
            statusMessage.first = "";
        }
        renderer_->RenderMessage(std::string("Player ") + currentPlayerObj_->GetSymbol() + "'s turn.", TextColor::Green);
        
        std::pair<int, int> coords = currentPlayerObj_->DecideMove(board_);
        
        if (MakeMove(coords.first, coords.second, currentPlayerObj_->GetSymbol()))
        {
            if (CheckWin())
            {
                logManager_->logInfo(std::source_location::current(), std::format("Player {} won TicTacToe!", currentPlayerObj_->GetSymbol()));
                renderer_->RenderBoard(board_);
                renderer_->RenderMessage(std::string("Player ") + currentPlayerObj_->GetSymbol() + " won!", TextColor::Yellow);
                break;
            }
            else if (IsGameOver())
            {
                logManager_->logInfo(std::source_location::current(), "TicTacToe game ended in a draw.");
                renderer_->RenderBoard(board_);
                renderer_->RenderMessage("It's a draw!", TextColor::Yellow);
                break;
            }
            SwitchPlayer();
        }
        else
        {
            logManager_->logError(std::source_location::current(), std::format("Invalid move attempt by Player {} at ({},{})", currentPlayerObj_->GetSymbol(), coords.first+1, coords.second+1));
            statusMessage = {"Invalid move! Please try again.", TextColor::Red};
        }
    }
}

bool TicTacToeGame::CheckWin() const
{   
    return CheckWin(player1_->GetSymbol()) || CheckWin(player2_->GetSymbol());
}

bool TicTacToeGame::CheckWin(char player) const{
    int horizontalCount = 0;
    int verticalCount = 0;
    int slashCount = 0;
    int backSlashCount = 0;
    
    // Check rows and columns
    for(int y = 0; y < board_.GetYSize(); y++)
    {
        horizontalCount = 0;
        verticalCount = 0;
        for(int x = 0; x < board_.GetXSize(); x++)
        {
            if(board_.GetCell(x, y) == player) horizontalCount++;
            if(board_.GetCell(y, x) == player) verticalCount++; // Assuming square board for simplicity
        } 
        if(horizontalCount == board_.GetXSize() || verticalCount == board_.GetYSize())
        {
            return true;
        }
    }
    
    // Check diagonals (assuming square board)
    if (board_.GetXSize() == board_.GetYSize())
    {
        for (int i = 0; i < board_.GetXSize(); ++i)
        {
            if (board_.GetCell(i, i) == player) backSlashCount++;
            if (board_.GetCell(i, board_.GetYSize() - 1 - i) == player) slashCount++;
        }
        if(backSlashCount == board_.GetXSize() || slashCount == board_.GetXSize()) return true;
    }

    return false;
}

bool TicTacToeGame::IsGameOver() const
{
    return CheckWin() || board_.IsBoardFull();
}

bool TicTacToeGame::MakeMove(int xPosition, int yPosition, char player)
{
    if(IsGameOver()) return false;

    if (board_.SetCell(xPosition, yPosition, player))
    {
        logManager_->logInfo(std::source_location::current(), std::format("{} Makes move to ({},{})", player, xPosition+1, yPosition+1));
        return true;
    }
    return false;
}

char TicTacToeGame::GetCurrentPlayer() const
{
    return currentPlayerObj_->GetSymbol();
}

void TicTacToeGame::SwitchPlayer()
{
    currentPlayerObj_ = (currentPlayerObj_ == player1_) ? player2_ : player1_;
}