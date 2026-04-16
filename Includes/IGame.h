#pragma once

class IGames
{
    public:
        virtual bool CheckWin() const;
        virtual bool IsGameOver() const;
        virtual bool MakeMove(int xPosition, int yPosition);
};