#include "../../Includes/Console/ConsoleRenderer.h"

#include <iostream>

void ConsoleRenderer::RenderBoard(const Board& board)
{
    
    // Draw top indices
    std::cout << "  ";
    for(int x = 0; x < board.GetXSize(); x++)
    {
        std::cout << "   " << (x + 1);
    }
    std::cout << "\n";

    // Draw top border
    std::cout << "  ";
    for(int i = 0; i <= board.GetXSize() * 4 ; i++)
    {   
        if(i % 4 == 0)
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
        std::cout << (y + 1) << " "; // Draw row index
        for(int x = 0; x < board.GetXSize(); x++)
        {
            std::cout << "| " << board.GetCell(x, y).value_or(Board::EMPTYCHAR) << " ";
        }
        std::cout << "|\n";

        // Draw bottom border for the current row
        std::cout << "  ";
        for(int i = 0; i <= board.GetXSize() * 4 ; i++)
        {   
            if(i % 4 == 0)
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