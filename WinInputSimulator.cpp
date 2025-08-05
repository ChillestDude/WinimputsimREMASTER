#include "pch.h"
#include "WinInputSimulator.h"

WinInputSimulator::WinInputSimulator(const std::wstring& title)
    : windowTitle(title), delay_between_operations(10)
{
    window = nullptr;
}

// ... (omitted for brevity, content provided by user)