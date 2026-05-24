#pragma once

#include <utility>
#include "IInputHandler.h"
#include "LogManager.h"

class ConsoleInputHandler : public IInputHandler
{
    public:
        ConsoleInputHandler();
        std::pair<int, int> GetCoordinates() override;
        int GetMenuSelection(int maxOption) override;

    private:
        LogManager* logManager_ = nullptr;
};