// Assignment 9 - The League with Strucuts
// CS110B - Jeffrey Sun
// 28 Oct 2024

#include <iostream>
#include <cstring>
using namespace std;

struct WinRecord // define struct for wins and teams
{
    int wins;
    char* name = nullptr;
};

void initializeData(WinRecord* standings, int size)
{
    // allocate a buffer local to this function
    const int BUFFER_SIZE = 100;
    char buffer[BUFFER_SIZE];

    // for-loop to populate name and wins arrays within struct
    for (int i = 0; i < size; i++)
    {
        // populate team names within struct
        cout << "Please enter name of team " << i + 1 << ":\n";
        cin.getline(buffer, BUFFER_SIZE); // use cin.getline to input buffer from user

        // allocate memory for dynamically allocated c-strings
        (standings + i) -> name = new char[strlen(buffer) + 1]; // uses strlen to have c-string be dynamically sized based on team name and adds +1 to account for null terminator
        strcpy((standings + i) -> name, buffer); // copies buffer to name

        // populate wins array within struct
        cout << "Please enter the number of wins for team " << i + 1 << ":\n";
        cin >> (standings + i) -> wins;
        cin.ignore(); // needed to add this line to ensure cin.getline() works properly; need to clear newline characters from integer input
    }
}

void sortData(WinRecord* standings, int size)
{
    bool swap;
    WinRecord temp;

    do
    {
        swap = false;
        for (int i = 0; i < size - 1; i++) // need size - 1 here because we are checking (standings + i + 1) and need to remain in bounds
        {
            if ((standings + i) -> wins < (standings + i + 1) -> wins)
            {
                temp = *(standings + i);
                *(standings + i)  = *(standings + i + 1);
                *(standings + i + 1) = temp;

                swap = true;
            }
        }
    } while (swap);
}

void displayData(WinRecord* standings, int size)
{
    cout << "League Standings: " << endl;
    for (int i = 0; i < size; i++)
    {
        cout << (standings + i) -> name << ": " << (standings + i) -> wins << endl;
    }
}

int main()
{
    // initialize variable for number of teams
    int numTeams;

    // get user input to determine how many teams in the league
    cout << "Please enter the number of teams in the league: \n";
    cin >> numTeams;
    cin.ignore(); // ignore leftover newline character from "cin >> numTeams" so that subsquent cin.getline functions can work as intended

    // allocate memory for dynamically allocated struct
    WinRecord *standings = NULL;
    standings = new WinRecord[numTeams];

    initializeData(standings, numTeams);
    sortData(standings, numTeams);
    displayData(standings, numTeams);

    // free memory of dynamically allocated c-strings within struct
    for (int i = 0; i < numTeams; i++)
    {
        delete [] (standings + i) -> name;
    }

    // free memory of dynamically allocated struct
    delete [] standings;
    standings = NULL;

    return 0;
}

/* Sample Output

[jsun97@hills ~]$ ./a.out
Please enter the number of teams in the league:
5
Please enter name of team 1:
Dodgers
Please enter the number of wins for team 1:
72
Please enter name of team 2:
Angels
Please enter the number of wins for team 2:
12
Please enter name of team 3:
Padres
Please enter the number of wins for team 3:
15
Please enter name of team 4:
Giants
Please enter the number of wins for team 4:
58
Please enter name of team 5:
A's
Please enter the number of wins for team 5:
95
League Standings:
A's: 95
Dodgers: 72
Giants: 58
Padres: 15
Angels: 12
[jsun97@hills ~]$

*/