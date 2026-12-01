// Header file for creating the ConnectFour board
// string groupName

#ifndef BOARD_H
#define BOARD_H

const int ROWS = 6;
const int COLS = 7;

const char EMPTY = '.';
const char HUMAN = 'X';
const char COMP = 'O';

void initBoard(char board[ROWS][COLS]);
void printBoard(const char board[ROWS][COLS]);

int dropPiece(char board[ROWS][COLS], int col, char piece);
bool isColumnFull(const char board[ROWS][COLS], int col);
bool isValidMove(const char board[ROWS][COLS], int col);

bool checkWin(const char board[ROWS][COLS], char piece);
bool isBoardFull(const char board[ROWS][COLS]);

#endif
