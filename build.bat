@echo off
setlocal

cd /d "%~dp0"

:: Check if MinGW exists
if not exist MinGW\bin\g++.exe (
    echo ❌ MinGW not found in MinGW\bin\
    pause
    exit /b
)

:: Compile the DLL using portable MinGW
MinGW\bin\g++ -shared -o WinInputSimulator.dll ^
    WinInputSimulator.cpp ^
    -IMinGW\include ^
    -LMinGW\lib ^
    -luser32 -lkernel32

echo.
echo ✅ Build complete. DLL created: WinInputSimulator.dll
pause
