#include "../Includes/ConsoleRenderer.h"

#include <iostream>

void ConsoleRenderer::RenderBoard(const Board& board)
{
    
    for(int y = 0; y <= board.GetYSize() * 4 ; y++)
    {   
        if(y % 4 == 0)
        {
            std::cout << "+";
        }
        else
        {
            std::cout << "-";
        }
       
    }
    std::cout << "\n";

    for(int y = 0; y < board.GetYSize(); y++)
    {
        for(int x = 0; x < board.GetXSize(); x++)
        {
            std::cout << "| " << board.GetCell(x, y) << " ";
        }
        std::cout << "|\n";

        for(int y = 0; y <= board.GetYSize() * 4 ; y++)
        {   
            if(y % 4 == 0)
            {
                std::cout << "+";
            }
            else
            {
                std::cout << "-";
            }
        
        }
        std::cout << "\n";
    }
}

void ConsoleRenderer::RenderMessage(const std::string& message)
{
    std::cout << message << "\n";
}

void ConsoleRenderer::RenderMenu(const std::vector<std::string>& options)
{
    std::cout << "--- Menu ---\n";
    for (size_t i = 0; i < options.size(); ++i)
    {
        std::cout << (i + 1) << ". " << options[i] << "\n";
    }
    std::cout << "------------\n";
}