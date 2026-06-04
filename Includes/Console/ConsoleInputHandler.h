#pragma once

#include <utility>
#include "../Interfaces/IInputHandler.h"
#include "../Interfaces/IColumnInputHandler.h"
#include "../Utils/LogManager.h"

class ConsoleInputHandler : public IInputHandler, public IColumnInputHandler
{
    public:
        ConsoleInputHandler();
        std::pair<int, int> GetCoordinates() override;
        int GetMenuSelection(int maxOption) override;
        int GetBoardSize();
        int GetColumn() override;

    private:
        LogManager* logManager_ = nullptr;
};