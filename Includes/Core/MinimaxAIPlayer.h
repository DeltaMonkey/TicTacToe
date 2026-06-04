#pragma once

#include "../Interfaces/IPlayer.h"
#include <utility>

class MinimaxAIPlayer : public IPlayer
{
    public:
        MinimaxAIPlayer(char symbol, char opponentSymbol);
        std::pair<int, int> DecideMove(const Board& board) override;
        char GetSymbol() const override;

    private:
        char symbol_;
        char opponentSymbol_;

        // Minimax with Alpha-Beta Pruning
        int Minimax(Board board, int depth, int alpha, int beta, bool isMaximizing);
        
        // AI-specific win checker for hypothetical board states
        bool CheckWin(const Board& board, char player) const;
};