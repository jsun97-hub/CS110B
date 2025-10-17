// 05 - Graded Discussion Question 5 - Credit Card Fraud
// This program should do the following: 
// (1) Read in a list of 20 credit card numbers from a file into an array (use wget https://fog.ccsf.edu/~mluttrel/cs110b/cards.txt)
// (2) Ask the user for a credit card number they would like to use
// (3) Search the array of credit card numbers to see if the credit card number is in the list using linear search
// CS 110B, Jeffrey Sun

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

const int fileLength = 20;

void creditCards(string fileName, long int cardArray[])
{
	ifstream inFile; // create file stream
	inFile.open(fileName); // open file

	if (!inFile)
	{
		cout << "Error: file did not open." << endl;
		return;
	}

	int index = 0;
	long int number;

	while(inFile >> number)
	{
		cardArray[index] = number;
		index++;
	}
	inFile.close();
}

int searchList(long int cardArray[], int numElems, long int value)
{
	int index = 0;
	int position = -1;
	bool found = false;

	while (index < numElems && !found)
	{
		if (cardArray[index] == value)
		{
			found = true;
			position = index;
		}
		index++;
	}
	return position;
}

int main()
{
	string fileName = "cards.txt";

	long int cardArray[fileLength];
	creditCards(fileName, cardArray);

	long int userCard;

	cout << "Enter your credit card number: " << endl;
	cin >> userCard;

	int position = searchList(cardArray, fileLength, userCard);

	if (position != -1)
	{
		cout << "Your credit card number was found in the list. Your credit card number has been stolen. " << endl;
	}

	else
	{
		cout << "Your credit card number was not found in the list. Your credit card number has not been stolen." << endl;
	}

	return 0;
}

/*
[jsun97@hills ~]$ wget https://fog.ccsf.edu/~mluttrel/cs110b/cards.txt
--2024-09-29 23:45:21--  https://fog.ccsf.edu/~mluttrel/cs110b/cards.txt
Resolving fog.ccsf.edu (fog.ccsf.edu)... 147.144.1.3
Connecting to fog.ccsf.edu (fog.ccsf.edu)|147.144.1.3|:443... connected.
HTTP request sent, awaiting response... 200 OK
Length: 141 [text/plain]
Saving to: ‘cards.txt’

cards.txt           100%[===================>]     141  --.-KB/s    in 0s

2024-09-29 23:45:21 (21.1 MB/s) - ‘cards.txt’ saved [141/141]

[jsun97@hills ~]$ ./a.out
Enter your credit card number:
123456
Your credit card number was not found in the list. Your credit card number has n                 ot been stolen.
*/