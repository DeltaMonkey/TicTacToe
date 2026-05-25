#include "../../Includes/Utils/LogManager.h"

#include <iostream>
#include <format>
#include <filesystem>
#include <ctime>

LogManager* LogManager::instancePtr_ = nullptr;

/** log path not including the file name file name is fixed as "logYYYYMMDD.txt" */
LogManager::LogManager(const std::string& logPath): logPath_(logPath)
{
    if(!std::filesystem::exists(logPath))
    {
        std::filesystem::create_directories(logPath);
    }

    // date time now :D 
    time_t now = time(0);
    tm *tmPtr = localtime(&now);
    
    char arr[80];
    strftime(arr, sizeof(arr), "%Y%m%d", tmPtr);
    std::string datetimenowstring = std::string(arr);
    // date time now :D 
    
    logFileStream_.open(logPath_ + "/log" + datetimenowstring + ".txt" , std::ios::app);
    if (!logFileStream_) {
        std::cout << "Failed to open " << logPath_ << "\n" ;
        // throw std::ios_base::failure(std::format("Failed to open {}", logPath_));
    }
}

LogManager::~LogManager()
{
    logFileStream_.close();
}

LogManager *LogManager::GetInstance(const std::string& logPath)
{
    if(instancePtr_ == nullptr)
    {
        instancePtr_ = new LogManager(logPath);
    }
    return instancePtr_;
}

std::string LogManager::LogLevelToString(LogLevel logLevel)
{
    switch(logLevel)
    {
        case LogLevel::ERROR:
            return "ERROR";
        case LogLevel::INFO:
            return "INFO";
        default:
            return "UNDEFINED_LOG_LEVEL";
    }
}

void LogManager::log(std::source_location current, std::string message, LogLevel logLevel)
{
    logFileStream_ << LogLevelToString(logLevel) << " : " << 
        current.file_name() << ":" << current.function_name() << ":" << current.line() << ":" << current.column() << " ---> " << 
        message << "\n";
}

void LogManager::logInfo(std::source_location current, std::string message)
{
    log(current, message, LogLevel::INFO);
}

void LogManager::logError(std::source_location current, std::string message)
{
    log(current, message, LogLevel::ERROR);
}