#include "../../Includes/Core/ConnectFourGame.h"
#include "../../Includes/Utils/LogManager.h"

#include <utility>
#include <format>
#include <source_location>

ConnectFourGame::ConnectFourGame(IRenderer* renderer, IPlayer* player1, IPlayer* player2, int xSize, int ySize)
    : renderer_(renderer), player1_(player1), player2_(player2), board_(xSize, ySize)
{
    logManager_ = LogManager::GetInstance("Logs");
}

void ConnectFourGame::start()
{
    IPlayer* currentPlayer = player1_;
    std::pair<std::string, TextColor> statusMessage = {"", TextColor::Default};

    logManager_->logInfo(std::source_location::current(), "Connect Four Game Started.");

    while (!IsGameOver())
    {
        renderer_->RenderBoard(board_);
        
        if (!statusMessage.first.empty())
        {
            renderer_->RenderMessage(statusMessage.first, statusMessage.second);
            statusMessage.first = "";
        }
        
        renderer_->RenderMessage(std::string("Player ") + currentPlayer->GetSymbol() + "'s turn.", TextColor::Green);
        
        while (true)
        {
            auto coords = currentPlayer->DecideMove(board_);
            if (MakeMove(coords.first, coords.second, currentPlayer->GetSymbol()))
            {
                statusMessage.first = "";
                break; // Gecerli hamle yapildi
            }
            else
            {
                logManager_->logError(std::source_location::current(), std::format("Invalid move attempt by Player {} at column {}", currentPlayer->GetSymbol(), coords.first + 1));
                renderer_->RenderMessage("Error: Invalid column or column is full! Please try again.", TextColor::Red);
            }
        }

        if (CheckWin())
        {
            logManager_->logInfo(std::source_location::current(), std::format("Player {} wins the Connect Four!", currentPlayer->GetSymbol()));
            renderer_->RenderBoard(board_);
            renderer_->RenderMessage(std::string("Player ") + currentPlayer->GetSymbol() + " wins the Connect Four!", TextColor::Yellow);
            return;
        }

        if (board_.IsBoardFull())
        {
            logManager_->logInfo(std::source_location::current(), "Connect Four game ended in a draw.");
            renderer_->RenderBoard(board_);
            renderer_->RenderMessage("The game is a draw!", TextColor::Yellow);
            return;
        }

        currentPlayer = (currentPlayer == player1_) ? player2_ : player1_;
    }
}

bool ConnectFourGame::MakeMove(int x, int y, char symbol)
{
    if (x < 0 || x >= board_.GetXSize()) return false;

    // Yercekimi: Alttan yukari dogru en alt bos hucreyi bul
    for (int r = board_.GetYSize() - 1; r >= 0; --r)
    {
        if (board_.GetCell(x, r) == ' ')
        {
            board_.SetCell(x, r, symbol);
            logManager_->logInfo(std::source_location::current(), std::format("{} Makes move to ({},{})", symbol, x+1, r+1));
            return true;
        }
    }
    
    return false; // Sutun tamamen dolu
}

bool ConnectFourGame::CheckWin() const
{
    int cols = board_.GetXSize();
    int rows = board_.GetYSize();
    char symbols[2] = {'X', 'O'};

    for (char symbol : symbols)
    {
        for (int y = 0; y < rows; ++y)
        {
            for (int x = 0; x < cols; ++x)
            {
                if (board_.GetCell(x, y) != symbol) continue;

                // Yatay (Saga dogru)
                if (x + 3 < cols && board_.GetCell(x + 1, y) == symbol && board_.GetCell(x + 2, y) == symbol && board_.GetCell(x + 3, y) == symbol) return true;

                // Dikey (Asagi dogru)
                if (y + 3 < rows && board_.GetCell(x, y + 1) == symbol && board_.GetCell(x, y + 2) == symbol && board_.GetCell(x, y + 3) == symbol) return true;

                // Capraz 1 (Saga asagi)
                if (x + 3 < cols && y + 3 < rows && board_.GetCell(x + 1, y + 1) == symbol && board_.GetCell(x + 2, y + 2) == symbol && board_.GetCell(x + 3, y + 3) == symbol) return true;

                // Capraz 2 (Sola asagi)
                if (x - 3 >= 0 && y + 3 < rows && board_.GetCell(x - 1, y + 1) == symbol && board_.GetCell(x - 2, y + 2) == symbol && board_.GetCell(x - 3, y + 3) == symbol) return true;
            }
        }
    }
    return false;
}

bool ConnectFourGame::IsGameOver() const
{
    return CheckWin() || board_.IsBoardFull();
}