// Assignment 5 - The League
// (1) This program should ask a user for 5 team names and 5 corresponding win amounts for each team.
// (2) The program should then print the team names and corresponding wins sorted from greatest to least.
// CS 110B - Jeffrey Sun

#include <iostream>
#include <string>
using namespace std;

void initializeArrays(string* stringPtr, int* intPtr, int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << "Enter team #" << i + 1 << ": " << endl;
        cin >> *(stringPtr + i);

        cout << "Enter wins for team #" << i + 1 << ": " << endl;
        cin >> *(intPtr + i);
    }
}

void sortData(string* stringPtr, int* intPtr, int size)
{
    bool swap;
    int wins_temp;
    string names_temp;

    do
    {
        swap = false;
        for (int i = 0;  i < (size -1); i++)
        {
            if (*(intPtr + i) < *(intPtr + (i+1)))
            {
                wins_temp = *(intPtr + i);
                names_temp = *(stringPtr + i);

                *(intPtr +i) = *(intPtr + (i + 1));
                *(stringPtr + i) = *(stringPtr + (i + 1));

                *(intPtr + (i + 1)) = wins_temp;
                *(stringPtr + (i+1)) = names_temp;

                swap = true;
            }
        }
    } while (swap);
}

void displayData(string* stringPtr, int* intPtr, int size)
{
    cout << "League Standings: " << endl;
    for (int i = 0; i < size; i++)
    {
        cout << *(stringPtr + i) << ": " << *(intPtr + i) << endl;
    }
}

int main()
{
    int size = 5;

    string names[size];
    int wins[size];

    string* namesPtr = names;
    int* winsPtr = wins;

    initializeArrays(namesPtr, winsPtr, size);
    sortData(namesPtr, winsPtr, size);
    displayData(namesPtr, winsPtr, size);

    return 0;
}

/* Sample Output
[jsun97@hills ~]$ ./a.out
Enter team #1:
Giants
Enter wins for team #1:
22
Enter team #2:
Padres
Enter wins for team #2:
43
Enter team #3:
Angles
Enter wins for team #3:
64
Enter team #4:
Dodgers
Enter wins for team #4:
18
Enter team #5:
Pirates
Enter wins for team #5:
3
League Standings:
Angles: 64
Padres: 43
Giants: 22
Dodgers: 18
Pirates: 3
[jsun97@hills ~]$
*/