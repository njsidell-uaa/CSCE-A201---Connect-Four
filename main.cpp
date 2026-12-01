// CSCE A201 Group Project
// string groupName
// 

#include <iostream>
#include "game.h"

using namespace std;

void displayScoreboard(int wins, int losses, int draws);

int main()
{
    int choice = 0;
    int wins = 0;
    int losses = 0;
    int draws = 0;

    do
    {
        cout << "===== CONNECT FOUR =====" << endl;
        cout << "1. Play a Game" << endl;
        cout << "2. How to Play" << endl;
        cout << "3. View Scoreboard" << endl;
        cout << "4. Quit" << endl;

        cout << "\nEnter your choice: ";
        cin >> choice;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(1000, '\n');

            cout << "Invalid input. Please enter a number." << endl;

            continue;
        }

        switch (choice)
        {
        case 1:
            {
            cout << "\nStarting Connect Four Game..." << endl;

            int result = playGame();

            if (result == HUMAN_WIN)
                wins++;
            else if (result == COMPUTER_WIN)
                losses++;
            else
                draws++;
            break;
            }
        case 2:
            // Display Game Instructions
            cout << "\n===== HOW TO PLAY =====" << endl;
            cout << "Welcome to Connect Four!" << endl;
            cout << "Players take turns dropping pieces into a column." << endl;
            cout << "The objective is to connect four of your pieces" << endl;
            cout << "in a row before your opponent." << endl;
            cout << "Winning connections can be horizontal," << endl;
            cout << "vertical, or diagonal." << endl;
            cout << "Think carefully and block your opponent's moves!" << endl;
            cout << "Good luck and have fun!" << endl;
            cout << "\n";
            cout << "To place a piece, type a column number (1-7) and press Enter." << endl << endl;
            break;

        case 3:
            // Displaying Scoreboard
            displayScoreboard(wins, losses, draws);
            break;

        case 4:
            cout << "\nThanks for playing Connect Four!" << endl;
            break;

        default:
            cout << "Invalid menu option." << endl;
        }
    
    } while (choice != 4);

    return 0;
}

void displayScoreboard(int wins, int losses, int draws)
{
    int total = wins + losses + draws;

    cout << "\n===== SCOREBOARD =====" << endl;
    cout << "Games played: " << total << endl;
    cout << "You won:      " << wins << endl;
    cout << "Computer won: " << losses << endl;
    cout << "Draws:        " << draws << endl;
    cout << "======================\n" << endl;
}
