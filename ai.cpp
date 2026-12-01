// CSCE A201 Group Project
// ConnectFour
// string groupName

// Computer opponent for Connect Four.
// Strategy: 1) win if possible, 2) block the human's win, 3) prefer center columns.

#include "ai.h"

int computerMove(char board[ROWS][COLS], char aiPiece, char humanPiece)
{
    // 1. Can the computer win right now?
    for (int c = 0; c < COLS; c++)
    {
        if (isValidMove(board, c))
        {
            int r = dropPiece(board, c, aiPiece);   // try the move
            bool wins = checkWin(board, aiPiece);   // did it win?
            board[r][c] = EMPTY;                    // undo the test move
            if (wins)
                return c;
        }
    }

    // 2. Would the human win next turn? Block that column.
    for (int c = 0; c < COLS; c++)
    {
        if (isValidMove(board, c))
        {
            int r = dropPiece(board, c, humanPiece);
            bool wins = checkWin(board, humanPiece);
            board[r][c] = EMPTY;
            if (wins)
                return c;
        }
    }

    // 3. Otherwise, pick the open column closest to the center.
    int order[COLS] = {3, 2, 4, 1, 5, 0, 6};
    for (int i = 0; i < COLS; i++)
    {
        if (isValidMove(board, order[i]))
            return order[i];
    }

    return -1;  // board is full (playGame checks for a draw first, so this shouldn't happen)
}
