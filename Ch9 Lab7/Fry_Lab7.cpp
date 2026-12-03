// Fry_Ch9Lab7.cpp
// Chapter 9, Programming Exercise 7 - Structures
// Reads football player stats from a file into an array of structs,
// then lets the user view and update the data through a menu.

#include <iostream>
#include <string>
#include <fstream>
#include <iomanip>   // for setw(), left, right (table formatting)

using namespace std;

// Maximum number of players the array can hold
const int MAX_PLAYERS = 20;

// ---------------------------------------------------------------
// The struct is defined OUTSIDE main so every function can use it.
// It holds one player's data AND the methods that work on that data
// (the assignment requires the methods to be inside the struct).
// ---------------------------------------------------------------
struct statisticalData
{
    string playerName;
    string playerPosition;
    int touchDowns;
    int numberOfCatches;
    int passingYards;
    int receivingYards;
    int rushingYards;

    // Each update method shows the current value, asks how much to add,
    // adds it, and shows the new value. Because these are member
    // functions, they can use the fields directly - no parameters needed.

    void updateTouchDowns()
    {
        int amount;
        cout << endl << playerName << " currently has " << touchDowns << " touch downs." << endl;
        cout << "Enter number of touch downs to be added: ";
        cin >> amount;
        touchDowns += amount;
        cout << playerName << " now has " << touchDowns << " touch downs." << endl << endl;
    }

    void updateCatches()
    {
        int amount;
        cout << endl << playerName << " currently has " << numberOfCatches << " catches." << endl;
        cout << "Enter number of catches to be added: ";
        cin >> amount;
        numberOfCatches += amount;   // fixed: adds amount instead of doubling itself
        cout << playerName << " now has " << numberOfCatches << " catches." << endl << endl;
    }

    void updatePassingYards()
    {
        int amount;
        cout << endl << playerName << " currently has " << passingYards << " passing yards." << endl;
        cout << "Enter number of passing yards to be added: ";
        cin >> amount;
        passingYards += amount;
        cout << playerName << " now has " << passingYards << " passing yards." << endl << endl;
    }

    void updateReceivingYards()
    {
        int amount;
        cout << endl << playerName << " currently has " << receivingYards << " receiving yards." << endl;
        cout << "Enter number of receiving yards to be added: ";
        cin >> amount;
        receivingYards += amount;
        cout << playerName << " now has " << receivingYards << " receiving yards." << endl << endl;
    }

    void updateRushingYards()
    {
        int amount;
        cout << endl << playerName << " currently has " << rushingYards << " rushing yards." << endl;
        cout << "Enter number of rushing yards to be added: ";
        cin >> amount;
        rushingYards += amount;
        cout << playerName << " now has " << rushingYards << " rushing yards." << endl << endl;
    }

    // Prints this player's data as one row of the table.
    // Widths match the header printed by printHeader().
    void printPlayerData()
    {
        cout << left  << setw(10) << playerName
                      << setw(14) << playerPosition
             << right << setw(8)  << touchDowns
                      << setw(10) << numberOfCatches
                      << setw(11) << passingYards
                      << setw(11) << receivingYards
                      << setw(11) << rushingYards << endl;
    }
};

// Function prototypes for the non-struct functions
void showMenu();
void printHeader();
void printTeamData(statisticalData team[], int count);

int main()
{
    ifstream inFile;

    inFile.open("Ch9_Ex7Data.txt");
    if (!inFile)
    {
        cout << "Error opening file: Ch9_Ex7Data.txt" << endl;
        return 1;
    }

    // The array is declared ONCE, before the loop, so the data
    // stays around after reading (in the old version it was
    // recreated every loop pass and the data was lost).
    statisticalData team[MAX_PLAYERS];
    int playerCount = 0;   // how many players were actually read

    // Read each line into a single temporary struct, then copy that
    // struct into the array. "team[playerCount] = temp;" is the
    // struct-to-struct copy the assignment asks you to demonstrate.
    statisticalData temp;
    while (playerCount < MAX_PLAYERS &&
           inFile >> temp.playerName >> temp.playerPosition >> temp.touchDowns
                  >> temp.numberOfCatches >> temp.passingYards
                  >> temp.receivingYards >> temp.rushingYards)
    {
        team[playerCount] = temp;   // copy one struct into the array
        playerCount++;
    }

    inFile.close();

    // Show the whole team once when the program starts
    printTeamData(team, playerCount);
    cout << endl;

    int choice;
    int index;

    // Menu loop: shows the menu after every selection until 99 is entered
    do
    {
        showMenu();
        cin >> choice;

        // If the user types something that isn't a number, clear the
        // error so the program doesn't get stuck in an endless loop
        if (!cin)
        {
            cin.clear();
            cin.ignore(1000, '\n');
            choice = 0;
        }

        // For options 2-7, ask for a player's name and find that
        // player's index in the array
        index = -1;
        if (choice >= 2 && choice <= 7)
        {
            string name;
            cout << endl << "Enter player's name: ";
            cin >> name;

            for (int i = 0; i < playerCount; i++)
            {
                if (team[i].playerName == name)
                    index = i;
            }

            // If no match, show a message and go back to the menu.
            // In a do-while, continue jumps to the while (choice != 99) check.
            if (index == -1)
            {
                cout << "No player named " << name << " was found." << endl << endl;
                continue;
            }
        }

        switch (choice)
        {
        case 1:
            cout << endl;
            printTeamData(team, playerCount);
            cout << endl;
            break;

        case 2:
            cout << endl;
            printHeader();
            team[index].printPlayerData();
            cout << endl;
            break;

        case 3:
            team[index].updateTouchDowns();
            break;

        case 4:
            team[index].updateCatches();
            break;

        case 5:
            team[index].updatePassingYards();
            break;

        case 6:
            team[index].updateReceivingYards();
            break;

        case 7:
            team[index].updateRushingYards();
            break;

        case 99:
            cout << "Goodbye!" << endl;
            break;

        default:
            cout << endl << "Invalid selection. Please try again." << endl << endl;
        }

    } while (choice != 99);

    return 0;
}

// Menu code provided by the assignment
void showMenu()
{
    cout << "Select one of the following options:" << endl;
    cout << "1: To print the entire teams data" << endl;
    cout << "2: To print a player's data" << endl;
    cout << "3: To update a player's touch downs" << endl;
    cout << "4: To update a player's number of catches" << endl;
    cout << "5: To update a player's passing yards" << endl;
    cout << "6: To update a player's receiving yards" << endl;
    cout << "7: To update a player's rushing yards" << endl;
    cout << "99: To quit the program" << endl;
}

// Prints the column headings for the table
void printHeader()
{
    cout << left  << setw(10) << "Name"
                  << setw(14) << "Position"
         << right << setw(8)  << "TDs"
                  << setw(10) << "Catches"
                  << setw(11) << "Pass Yds"
                  << setw(11) << "Rec Yds"
                  << setw(11) << "Rush Yds" << endl;
}

// Prints the header, then every player in the array.
// The array is passed in as a parameter, which fixes the old
// version's problem of using "player" outside of main.
void printTeamData(statisticalData team[], int count)
{
    printHeader();
    for (int i = 0; i < count; i++)
    {
        team[i].printPlayerData();
    }
}