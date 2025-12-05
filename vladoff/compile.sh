#!/bin/bash
# Compilation script for Library System

echo "Compiling Library System..."
g++ -std=c++17 -Wall -Wextra -O2 -o library main.cpp Author.cpp Book.cpp Member.cpp Loan.cpp Library.cpp

if [ $? -eq 0 ]; then
    echo "Compilation successful! Run with: ./library"
else
    echo "Compilation failed!"
    exit 1
fi
