#include "../../Includes/Core/MinimaxAIPlayer.h"
#include "../../Includes/Utils/LogManager.h"

#include <algorithm>
#include <source_location>
#include <format>

MinimaxAIPlayer::MinimaxAIPlayer(char symbol, char opponentSymbol)
    : symbol_(symbol), opponentSymbol_(opponentSymbol)
{
}

std::pair<int, int> MinimaxAIPlayer::DecideMove(const Board& board)
{
    LogManager::GetInstance("Logs")->logInfo(std::source_location::current(), "AI is calculating the best move using Minimax...");

    int bestScore = -10000;
    std::pair<int, int> bestMove = {-1, -1};
    
    for (int y = 0; y < board.GetYSize(); ++y)
    {
        for (int x = 0; x < board.GetXSize(); ++x)
        {
            if (!board.IsCellFull(x, y))
            {
                Board newBoard = board;
                newBoard.SetCell(x, y, symbol_);
                
                // Calling Minimax for the opponent's turn
                int score = Minimax(newBoard, 0, -10000, 10000, false);
                
                if (score > bestScore)
                {
                    bestScore = score;
                    bestMove = {x, y};
                }
            }
        }
    }

    LogManager::GetInstance("Logs")->logInfo(std::source_location::current(), std::format("AI decided move: ({}, {}) with score {}", bestMove.first + 1, bestMove.second + 1, bestScore));
    return bestMove;
}

char MinimaxAIPlayer::GetSymbol() const
{
    return symbol_;
}

int MinimaxAIPlayer::Minimax(Board board, int depth, int alpha, int beta, bool isMaximizing)
{
    if (CheckWin(board, symbol_)) return 10 - depth; // Win
    if (CheckWin(board, opponentSymbol_)) return depth - 10; // Loss
    if (board.IsBoardFull()) return 0; // Draw

    // Depth limit to prevent the game from freezing on larger boards (e.g., 4x4, 5x5)
    int maxDepth = (board.GetXSize() == 3) ? 9 : 6;
    if (depth >= maxDepth) return 0;

    if (isMaximizing)
    {
        int bestScore = -10000;
        for (int y = 0; y < board.GetYSize(); ++y)
        {
            for (int x = 0; x < board.GetXSize(); ++x)
            {
                if (!board.IsCellFull(x, y))
                {
                    Board newBoard = board;
                    newBoard.SetCell(x, y, symbol_);
                    bestScore = std::max(bestScore, Minimax(newBoard, depth + 1, alpha, beta, false));
                    alpha = std::max(alpha, bestScore);
                    if (beta <= alpha) return bestScore; // Alpha-Beta Pruning
                }
            }
        }
        return bestScore;
    }
    else
    {
        int bestScore = 10000;
        for (int y = 0; y < board.GetYSize(); ++y)
        {
            for (int x = 0; x < board.GetXSize(); ++x)
            {
                if (!board.IsCellFull(x, y))
                {
                    Board newBoard = board;
                    newBoard.SetCell(x, y, opponentSymbol_);
                    bestScore = std::min(bestScore, Minimax(newBoard, depth + 1, alpha, beta, true));
                    beta = std::min(beta, bestScore);
                    if (beta <= alpha) return bestScore; // Alpha-Beta Pruning
                }
            }
        }
        return bestScore;
    }
}

bool MinimaxAIPlayer::CheckWin(const Board& board, char player) const
{
    int sizeX = board.GetXSize();
    int sizeY = board.GetYSize();
    
    // Yatay Kontrol (Horizontal)
    for(int y = 0; y < sizeY; ++y) { int count = 0; for(int x = 0; x < sizeX; ++x) { if (board.GetCell(x, y).value_or(' ') == player) count++; } if (count == sizeX) return true; }
    // Dikey Kontrol (Vertical)
    for(int x = 0; x < sizeX; ++x) { int count = 0; for(int y = 0; y < sizeY; ++y) { if (board.GetCell(x, y).value_or(' ') == player) count++; } if (count == sizeY) return true; }
    // Capraz Kontrol (Diagonal)
    if (sizeX == sizeY) { int diag1 = 0, diag2 = 0; for(int i = 0; i < sizeX; ++i) { if (board.GetCell(i, i).value_or(' ') == player) diag1++; if (board.GetCell(i, sizeY - 1 - i).value_or(' ') == player) diag2++; } if (diag1 == sizeX || diag2 == sizeX) return true; }
    
    return false;
}