// Assignment 5 - The League
// (1) This program should ask a user for 5 team names and 5 corresponding win amounts for each team.
// (2) The program should then print the team names and corresponding wins sorted from greatest to least.
// CS 110B - Jeffrey Sun

#include <iostream>
#include <string>
using namespace std;

const int size = 5;

void initializeArrays(string names[], int wins[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << "Enter team #" << i + 1 << ": " << endl;
        cin >> names[i];

        cout << "Enter wins for team #" << i + 1 << ": " << endl;
        cin >> wins[i];
    }
}

void sortData(string names[], int wins[], int size)
{
    bool swap;
    int wins_temp;
    string names_temp;

    do
    {
        swap = false;
        for (int i = 0;  i < (size -1); i++)
        {
            if (wins[i] < wins[i+1])
            {
                wins_temp = wins[i];
                names_temp = names[i];

                wins[i] = wins[i+1];
                names[i] = names[i+1];

                wins[i+1] = wins_temp;
                names[i+1] = names_temp;

                swap = true;
            }
        }
    } while (swap);
}

void displayData(string names[], int wins[], int size)
{
    cout << "League Standings: " << endl;
    for (int i = 0; i < size; i++)
    {
        cout << names[i] << ": " << wins[i] << endl;
    }
}

int main()
{
    string names[size];
    int wins[size];

    initializeArrays(names, wins, size);
    sortData(names, wins, size);
    displayData(names, wins, size);

    return 0;
}

/* Sample Output
[jsun97@hills ~]$ ./a.out
Enter team #1:
Giants
Enter wins for team #1:
10
Enter team #2:
Dodgers
Enter wins for team #2:
12
Enter team #3:
Angels
Enter wins for team #3:
2
Enter team #4:
Padres
Enter wins for team #4:
6
Enter team #5:
A's
Enter wins for team #5:
25
League Standings:
A's: 25
Dodgers: 12
Giants: 10
Padres: 6
Angels: 2
*/