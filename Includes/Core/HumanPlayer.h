#pragma once

#include "../Interfaces/IPlayer.h"
#include "../Interfaces/IInputHandler.h"

class HumanPlayer: public IPlayer
{
    private:
        char symbol_;
        IInputHandler* inputHandler_;

    public:
        HumanPlayer(char symbol, IInputHandler* inputHandler);
        std::pair<int, int> DecideMove(const Board& board) override;
        char GetSymbol() const override;
};