#pragma once
#include <Windows.h>
#include <vector>
#include <string>
#include <thread>

enum class ErrorCode {
    SUCCESS,
    WINDOW_NOT_FOUND,
    FAILED_TO_ACTIVATE,
    FAILED_TO_PRESS_KEY,
    FAILED_TO_MOVE_CURSOR,
    FAILED_TO_GET_WINDOW_RECT,
    FAILED_TO_SET_CURSOR_POS,
    CURSOR_OUT_OF_BOUNDS,
    FAILED_TO_LEFT_CLICK,
    FAILED_TO_RIGHT_CLICK,
    FAILED_TO_SCROLL
};

class WinInputSimulator {
public:
    WinInputSimulator(const std::wstring& title);

    ErrorCode press_key(WORD key, bool testing = false);
    ErrorCode move_cursor(int x, int y, bool testing = false);
    ErrorCode left_click(bool testing = false);
    ErrorCode right_click(bool testing = false);
    ErrorCode scroll(int delta, bool testing = false);

    static std::vector<HWND> getWindowsWithTitle(const std::wstring& titleSubstring);

private:
    std::wstring windowTitle;
    HWND window;
    std::chrono::milliseconds delay_between_operations;

    ErrorCode activate(bool testing = false);
};