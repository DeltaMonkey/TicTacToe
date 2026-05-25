#pragma once

#include "../Core/Board.h"

#include <vector>
#include <string>

class IRenderer
{
    public:
        virtual ~IRenderer() = default;
        virtual void RenderBoard(const Board& board) = 0;
        virtual void RenderMessage(const std::string& message) = 0;
        virtual void RenderMenu(const std::vector<std::string>& options) = 0;
};