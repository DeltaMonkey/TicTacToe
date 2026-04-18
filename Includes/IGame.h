#pragma once

class IGame
{
    public:
        virtual bool CheckWin() const = 0;
        virtual bool IsGameOver() const = 0;
        virtual bool MakeMove(int xPosition, int yPosition, char player) = 0;
};