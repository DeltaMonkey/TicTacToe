#pragma once

#include "../Interfaces/IRenderer.h"

class ConsoleRenderer: public IRenderer
{
    public:
        void RenderBoard(const Board& board) override;
        void RenderMessage(const std::string& message) override;
        void RenderMenu(const std::vector<std::string>& options) override;
};