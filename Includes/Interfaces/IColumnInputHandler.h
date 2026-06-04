#pragma once

class IColumnInputHandler
{
    public:
        virtual int GetColumn() = 0;
        virtual ~IColumnInputHandler() = default;
};