#pragma once

#include <utility>
#include "../Interfaces/IInputHandler.h"
#include "../Utils/LogManager.h"

class ConsoleInputHandler : public IInputHandler
{
    public:
        ConsoleInputHandler();
        std::pair<int, int> GetCoordinates() override;
        int GetMenuSelection(int maxOption) override;
        int GetBoardSize();

    private:
        LogManager* logManager_ = nullptr;
};