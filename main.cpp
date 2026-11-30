// CSCE A201 Group Project
// string groupName
// 

#include <iostream>

using namespace std;

int main()
{
    int choice = 0;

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
            // Start Connect Four Game
            cout << "\nStarting Connect Four Game..." << endl;
            cout << "Game board loading..." << endl;
            break;

        case 2:
            // Display Game Instructions
            cout << "\n===== HOW TO PLAY =====" << endl;
            cout << "Welcome to Connect Four!" << endl;
            cout << "Players take turns dropping pieces into a column." << endl;
            cout << "The objective is to connect four of your pieces" << endl;
            cout << "in a row before your opponet." << endl;
            cout << "Winning connections can be horizontal," << endl;
            cout << "vertical, or diagonal." << endl;
            cout << "Think carefully and block your opponent's moves!" << endl;
            cout << "Good luck and have fun!" << endl;
            break;

        case 3:
            // Displaying Scoreboard
            cout << "\n===== SCOREBOARD =====" << endl;
            cout << "Scorebaord functionality is currently being developed." << endl;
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
