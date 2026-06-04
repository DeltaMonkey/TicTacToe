#include "../../Includes/Console/ConsoleRenderer.h"
#include "../../Includes/Utils/LogManager.h"

#include <iostream>
#include <cstdlib> // std::system icin
#include <source_location>

#if defined(_WIN32)
#include <windows.h>
#endif

ConsoleRenderer::ConsoleRenderer()
{
    LogManager::GetInstance("Logs")->logInfo(std::source_location::current(), "ConsoleRenderer initialized.");

#if defined(_WIN32)
    // Windows konsolunda ANSI renk kodlarini (Virtual Terminal Processing) aktif et
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    if (hOut != INVALID_HANDLE_VALUE)
    {
        DWORD dwMode = 0;
        if (GetConsoleMode(hOut, &dwMode))
        {
            dwMode |= ENABLE_VIRTUAL_TERMINAL_PROCESSING;
            SetConsoleMode(hOut, dwMode);
        }
    }
#endif
}

void ConsoleRenderer::ClearScreen()
{
#if defined(_WIN32)
    std::system("cls");
#else
    std::system("clear");
#endif
}

void ConsoleRenderer::RenderBoard(const Board& board)
{
    ClearScreen(); // Tahtayi cizmeden once her zaman ekrani temizle
    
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
            char cell = board.GetCell(x, y).value_or(Board::EMPTYCHAR);
            if (cell == 'X')
            {
                std::cout << "| \033[94m" << cell << "\033[0m "; // Parlak Mavi
            }
            else if (cell == 'O')
            {
                std::cout << "| \033[91m" << cell << "\033[0m "; // Parlak Kirmizi
            }
            else
            {
                std::cout << "| " << cell << " ";
            }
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

void ConsoleRenderer::RenderMessage(const std::string& message, TextColor color)
{
    std::string colorCode = "";
    switch (color)
    {
        case TextColor::Red:
            colorCode = "\033[91m"; break;
        case TextColor::Blue:
            colorCode = "\033[94m"; break;
        case TextColor::Green:
            colorCode = "\033[92m"; break;
        case TextColor::Yellow:
            colorCode = "\033[93m"; break;
        case TextColor::Default:
        default:
            colorCode = "\033[0m"; break;
    }
    std::cout << colorCode << message << "\033[0m\n";
}

void ConsoleRenderer::RenderMenu(const std::vector<std::string>& options)
{
    ClearScreen(); // Menuyu cizmeden once de ekrani temizle
    std::cout << "--- Menu ---\n";
    for (size_t i = 0; i < options.size(); ++i)
    {
        std::cout << (i + 1) << ". " << options[i] << "\n";
    }
    std::cout << "------------\n";
}