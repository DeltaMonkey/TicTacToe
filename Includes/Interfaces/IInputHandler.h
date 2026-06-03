#pragma once

#include <utility>

class IInputHandler
{
    public:
        virtual ~IInputHandler() = default;
        virtual std::pair<int, int> GetCoordinates() = 0;
        virtual int GetMenuSelection(int maxOption) = 0;
        virtual int GetBoardSize() = 0;
};