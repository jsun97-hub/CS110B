// 02 - Graded Discussion Question 1 - Looping
// This program should do the following: 
// (1) Ask the user for the score for the home team, then ask the user for the score for the away team.
// (2) Display the home team and away team scores, and tell the user who won the game. 
// (3) At the end of the program, ask the user if they would like to go again.  If the user enters 'y' then run the program again, otherwise it's done.  Let the user run it as many times as desired.
// Jeffrey Sun, CS 110B

#include <iostream>
#include <limits>
using namespace std; 

int main()

{
	int homeScore, awayScore; //declare and intialize homeScore and awayScore
	char again; //declare Y or N  input for do-while loop

	do //iterates loops at least once regardless of user input
	{
		// Get homeScore
		cout << "Enter the score for the home team: ";
		while (!(cin >> homeScore) || homeScore < 0)
		{
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "ERROR: Enter a non-negative integer for the home team score: " << endl;
		}

		// Get awayScore
		cout << "Enter the score for the away team: ";
		while (!(cin >> awayScore) || awayScore < 0)
		{
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "ERROR: Enter a non-negative integer for the away team score: " << endl;
		}
	
		// conditionals to output statement describing which team won the game
		if (homeScore > awayScore)
			cout << "The score of the game was " << homeScore << " - " << awayScore << " in favor of the home team." << endl;

		else if (homeScore < awayScore)
			cout << "The score of the game was " << homeScore << " - " << awayScore << " in favor of the away team." << endl;

		else if (homeScore == awayScore)
			cout << "The score of the game was " << homeScore << " - " << awayScore << " and the game ended in a tie." << endl;
		
		else // an attempt at a final catch-all statement for errors that are not already addressed
			cout << "There was an error with at least one of the user-inputted scores." << endl;

		// Ask user if they want another iteration
		cout << "Would you like to go again and compare a different set of scores? (Y/N)";
		cin >> again;
	} 

	while (again == 'Y' || again == 'y'); //Check if user specified desires iteration
	
	return 0;
}

/* Sample Output

[jsun97@hills ~]$ ./a.out
Enter the score for the home team: 4
Enter the score for the away team: 2
The score of the game was 4 - 2 in favor of the home team.
Would you like to go again and compare a different set of scores? (Y/N)y
Enter the score for the home team: 2
Enter the score for the away team: 5
The score of the game was 2 - 5 in favor of the away team.
Would you like to go again and compare a different set of scores? (Y/N)y
Enter the score for the home team: 2
Enter the score for the away team: 2
The score of the game was 2 - 2 and the game ended in a tie.
Would you like to go again and compare a different set of scores? (Y/N)y
Enter the score for the home team: a
ERROR: Enter a non-negative integer for the home team score:
2
Enter the score for the away team: f
ERROR: Enter a non-negative integer for the away team score:
6
The score of the game was 2 - 6 in favor of the away team.
Would you like to go again and compare a different set of scores? (Y/N)n
[jsun97@hills ~]$


*/
