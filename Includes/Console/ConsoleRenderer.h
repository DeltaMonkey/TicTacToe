#pragma once

#include "../Interfaces/IRenderer.h"

class ConsoleRenderer: public IRenderer
{
    public:
        ConsoleRenderer();
        void RenderBoard(const Board& board) override;
        void RenderMessage(const std::string& message, TextColor color = TextColor::Default) override;
        void RenderMenu(const std::vector<std::string>& options) override;
        void ClearScreen() override;
};