#pragma once

#include <string>
#include <source_location>
#include <fstream>

enum LogLevel 
{ 
    INFO, 
    ERROR 
};

class LogManager
{
    protected:
        static LogManager* instancePtr_;

        std::string logPath_;
        std::ofstream logFileStream_; 

        LogManager(const std::string& logPath);

    public:
        // Singletons should not be cloneable.
        LogManager(const LogManager &logManager) = delete;

        // Singletons should not be assignable.
        void operator=(const LogManager &) = delete;

        ~LogManager();

        static LogManager *GetInstance(const std::string& logPath);

        std::string LogLevelToString(LogLevel logLevel);

        void log(std::source_location current, std::string message, LogLevel logLevel);
        void logInfo(std::source_location current, std::string message);
        void logError(std::source_location current, std::string message);
        
};