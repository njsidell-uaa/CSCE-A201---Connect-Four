// CSCE A201 Group Project
// ConnectFour
// string groupName

// Runs one game of Connect Four between the player and the computer.
// Returns HUMAN_WIN, COMPUTER_WIN, or DRAW so main can update the scoreboard.

#include <iostream>
#include "game.h"
#include "board.h"
#include "ai.h"

using namespace std;

int playGame()
{
    char board[ROWS][COLS];
    initBoard(board);

    while (true)
    {
        // ----- Player's turn -----
        printBoard(board);

        int col;
        cout << "Your move (1-7): ";
        cin >> col;

        // Keep asking until the input is a number AND a legal column
        while (cin.fail() || !isValidMove(board, col - 1))
        {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid move. Pick a column 1-7 that isn't full: ";
            cin >> col;
        }

        dropPiece(board, col - 1, HUMAN);

        if (checkWin(board, HUMAN))
        {
            printBoard(board);
            cout << "You win!\n" << endl;
            return HUMAN_WIN;
        }
        if (isBoardFull(board))
        {
            printBoard(board);
            cout << "It's a draw!\n" << endl;
            return DRAW;
        }

        // ----- Computer's turn -----
        int aiCol = computerMove(board, COMP, HUMAN);
        dropPiece(board, aiCol, COMP);
        cout << "\nComputer played column " << aiCol + 1 << endl;

        if (checkWin(board, COMP))
        {
            printBoard(board);
            cout << "The computer wins!\n" << endl;
            return COMPUTER_WIN;
        }
        if (isBoardFull(board))
        {
            printBoard(board);
            cout << "It's a draw!\n" << endl;
            return DRAW;
        }
    }
}
