#pragma once

#include "../Core/Board.h"

#include <utility>

class IPlayer
{
    public:
        virtual ~IPlayer() = default;
        virtual std::pair<int, int> DecideMove(const Board& board) = 0;
        virtual char GetSymbol() const = 0;
};