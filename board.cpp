// main file for creating the board
// CSCE A201 Group Project
// ConnectFour
// string groupName

#include <iostream>
#include "board.h"
using namespace std;

void initBoard(char board[ROWS][COLS])
{
    for (int r = 0; r < ROWS; r++)
        for (int c = 0; c < COLS; c++)
            board[r][c] = EMPTY;
}

void printBoard(const char board[ROWS][COLS])
{
    cout << "  1   2   3   4   5   6   7\n";
    for (int r = 0; r < ROWS; r++)
    {
        cout << "|";
        for (int c = 0; c < COLS; c++)
            cout << " " << board[r][c] << " |";
        cout << "\n";
        if (r < ROWS - 1)
            cout << "|---^---^---^---^---^---^---|\n";
    }
    cout << "=============================\n";
}

int dropPiece(char board[ROWS][COLS], int col, char piece)
{
    if (col < 0 || col >= COLS)
    {
        return -1;
    }
    for (int r = ROWS - 1; r >= 0; r--)
    {
        if (board[r][col] == EMPTY)
        {
            board[r][col] = piece;
            return r;
        }
    }
    return -1;
}

bool isBoardFull(const char board[ROWS][COLS])
{
    for (int c = 0; c < COLS; c++)
        if (board[0][c] == EMPTY)
            return false;
    return true;
}

bool isColumnFull(const char board[ROWS][COLS], int col)
{
    if (col < 0 || col >= COLS)
    {
        return true;
    }
    return board[0][col] != EMPTY;
}

// A move is valid when the column is in range and not full.
bool isValidMove(const char board[ROWS][COLS], int col)
{
    return !isColumnFull(board, col);
}

bool checkWin(const char board[ROWS][COLS], char piece)
{
    for (int r = 0; r < ROWS; r++)
        for (int c = 0; c <= COLS - 4; c++)
        {
            if (board[r][c] == piece && board[r][c + 1] == piece && board[r][c + 2] == piece && board[r][c + 3] == piece)
                return true;
        }
    for (int r = 0; r < ROWS - 3; r++)
        for (int c = 0; c < COLS; c++)
        {
            if (board[r][c] == piece && board[r + 1][c] == piece && board[r + 2][c] == piece && board[r + 3][c] == piece)
                return true;
        }
    for (int r = 0; r < ROWS - 3; r++)
        for (int c = 0; c <= COLS - 4; c++)
        {
            if (board[r][c] == piece && board[r + 1][c + 1] == piece && board[r + 2][c + 2] == piece && board[r + 3][c + 3] == piece)
                return true;
        }
    for (int r = 0; r < ROWS - 3; r++)
        for (int c = 3; c < COLS; c++)
        {
            if (board[r][c] == piece && board[r + 1][c - 1] == piece && board[r + 2][c - 2] == piece && board[r + 3][c - 3] == piece)
                return true;
        }
    return false;
}
