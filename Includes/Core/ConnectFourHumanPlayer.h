#pragma once

#include "../Interfaces/IPlayer.h"
#include "../Interfaces/IColumnInputHandler.h"

class ConnectFourHumanPlayer : public IPlayer
{
    public:
        ConnectFourHumanPlayer(char symbol, IColumnInputHandler* inputHandler);
        std::pair<int, int> DecideMove(const Board& board) override;
        char GetSymbol() const override;

    private:
        char symbol_;
        IColumnInputHandler* inputHandler_;
};