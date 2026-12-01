# CSCE-A201---Connect-Four

A console Connect Four game in C++ where you play against a computer opponent.

## Group Members
- Elisie Ioramo
- Pat Dailey
- Nathan Sidell

## How to Compile and Run
g++ main.cpp board.cpp ai.cpp game.cpp -o connect4
./connect4

## Files
- main.cpp: menu and scoreboard
- game.cpp / game.h: runs one game and returns the result
- board.cpp / board.h: board setup, display, moves, win and draw checks
- ai.cpp / ai.h: computer opponent
