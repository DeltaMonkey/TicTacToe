#pragma once

#include "../Interfaces/IPlayer.h"

#include "../Interfaces/IInputHandler.h"

class HumanPlayer: public IPlayer
{
    public:
        HumanPlayer(char symbol, IInputHandler* inputHandler);
        std::pair<int, int> DecideMove(const Board& board) override;
        char GetSymbol() const override;

    private:
        char symbol_;
        IInputHandler* inputHandler_;
};