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

}

void ConsoleRenderer::RenderMenu(const std::vector<std::string>& options)
{
    
}