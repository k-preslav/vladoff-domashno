@echo off
REM Compilation script for Library System (Windows)

echo Compiling Library System...
g++ -std=c++17 -Wall -Wextra -O2 -o library.exe main.cpp Author.cpp Book.cpp Member.cpp Loan.cpp Library.cpp

if %ERRORLEVEL% EQU 0 (
    echo Compilation successful! Run with: library.exe
) else (
    echo Compilation failed!
    exit /b 1
)
