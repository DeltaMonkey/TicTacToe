#pragma once

#include "../Interfaces/IPlayer.h"
#include "../Utils/LogManager.h"

class AIPlayer : public IPlayer
{
    public:
        AIPlayer(char symbol);
        std::pair<int, int> DecideMove(const Board& board) override;
        char GetSymbol() const override;

    private:
        char symbol_;
        LogManager* logManager_ = nullptr;
};