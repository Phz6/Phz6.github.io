#include <iostream>
#include <string>
#include <fstream>

using namespace std;

void showMenu();
void updateTouchDowns(int amount, int& touchDowns);
void updateCatches(int amount, int& numberOfCatches);
void updatePassingYards(int amount, int& passingYards);
void updateReceivingYards(int amount, int& receivingYards);
void updateRushingYards(int amount, int& rushingYards);
void printPlayerData(string playerName, string playerPosition, int touchDowns, int numberOfCatches, int passingYards, int receivingYards, int rushingYards);
void printTeamData(string playerName, string playerPosition, int touchDowns, int numberOfCatches, int passingYards, int receivingYards, int rushingYards);

int main() {


    ifstream inFile;


    inFile.open("Ch9_Ex7Data.txt");
        if (!inFile) {
            cout << "Error opening file: Ch9_Ex7Data.txt" << endl;
            return 1;
        }
    

    struct statisticalData
    {
        string playerName;
        string playerPosition;
        int touchDowns;
        int numberOfCatches;
        int passingYards;
        int receivingYards;
        int rushingYards;
    }; 
    
    
    for (int i = 0; i < 10; i++)
    {
        statisticalData player[20];
        inFile >> player[i].playerName >> player[i].playerPosition >> player[i].touchDowns >> player[i].numberOfCatches >> player[i].passingYards >> player[i].receivingYards >> player[i].rushingYards;
    };


}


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


void updateTouchDowns(int amount, int& touchDowns)
    {
      cout << "Enter the amount of touch downs to add: ";
      cin >> amount;
      touchDowns += amount;
    }


void updateCatches(int amount, int& numberOfCatches)
    {
      numberOfCatches += numberOfCatches;
    }


void updatePassingYards(int amount, int& passingYards)
    {
      cout << "Enter the amount of passing yards to add: ";
      cin >> amount;
      passingYards += amount;
    }


void updateReceivingYards(int amount, int& receivingYards)
    {
      cout << "Enter the amount of receiving yards to add: ";
      cin >> amount;
      receivingYards += amount;
    }


void updateRushingYards(int amount, int& rushingYards)
    {
      cout << "Enter the amount of rushing yards to add: ";
      cin >> amount;
      rushingYards += amount;
    }


void printPlayerData(string playerName, string playerPosition, int touchDowns, int numberOfCatches, int passingYards, int receivingYards, int rushingYards)
    {
      cout << "Player Name: " << playerName << endl;
      cout << "Player Position: " << playerPosition << endl;
      cout << "Touch Downs: " << touchDowns << endl;
      cout << "Number of Catches: " << numberOfCatches << endl;
      cout << "Passing Yards: " << passingYards << endl;
      cout << "Receiving Yards: " << receivingYards << endl;
      cout << "Rushing Yards: " << rushingYards << endl;
    }

void printTeamData(string playerName, string playerPosition, int touchDowns, int numberOfCatches, int passingYards, int receivingYards, int rushingYards)
       for (int i = 0; i < 10; i++)
         {
                cout << "Player Name: " << player[i].playerName << endl;
                cout << "Player Position: " << player[i].playerPosition << endl;
                cout << "Touch Downs: " << player[i].touchDowns << endl;
                cout << "Number of Catches: " << player[i].numberOfCatches << endl;
                cout << "Passing Yards: " << player[i].passingYards << endl;
                cout << "Receiving Yards: " << player[i].receivingYards << endl;
                cout << "Rushing Yards: " << rushingYards << endl;
          }
        }