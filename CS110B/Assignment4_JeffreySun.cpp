// Assignment 4 - Poker Hands
// This program should "deal" 5 cards to the user and then determine what type of poker hand the user has.
// To simplify the program, the code will ignore face cards, suits, and aces (2-9 only).
// The program will also define a bool-type function for determining the type of hand the user has.
// CS 110B, Jeffrey Sun

#include <iostream>

// include libraries for generating random card values
#include <cstdlib>
#include <ctime> 

using namespace std;

// define constants
const int low = 2;
const int high = 9;
const int CARD_TYPES = 5;

// function prototypes
bool containsPair(int hand[]);
bool containsTwoPair(int hand[]);
bool containsThreeOfaKind(int hand[]);
bool containsStraight(int hand[]);
bool containsFullHouse(int hand[]);
bool containsFourOfaKind(int hand[]);
bool shouldPlayAgain();
void playOneGame();

bool containsPair(int hand[CARD_TYPES])
{
	int count[high - low + 1] = {0}; // initialize empty array of length that is the number of possible values (2-9 has 8 possible values so high - low = 7 + 1 = 8)

	for (int i = 0; i < CARD_TYPES; i++)
	{
		count[hand[i]- low]++; // Increment count element that is found. Need "- low" because hand[i] value needs to be aligned with count position (e.g. hand[i] =
	}

	for (int i = 0; i < (high - low +1); i++)
	{
		if (count[i] == 2)
		{
			return true;
		}
	}
	return false;
}

bool  containsTwoPair(int hand[CARD_TYPES])
{	
	bool used[CARD_TYPES] = {false}; // array to index "used" or already checked cards in the hand
	int pairCount = 0; // counter to keep track of number of pairs

	for (int i = 0; i < CARD_TYPES; i++)
	{
		if (used[i] == false) // only move into inner loop if this card has not already been used in another pair
		{
			for (int j = i + 1; j < CARD_TYPES; j++) 
			{
				if (hand[i] == hand [j])
				{
					used[i] = true; // marks card i as "used" or as belonging to a distinct pair
					used[j] = true; // marks card j as "used" or as belonging to a distinct pair
					pairCount++; // adds to counter since pair was found
					break; // exits loop so no cards/pairs are over-counted (e.g., if there are 3 of a kind, there shouldn't be two pairs counted)
				}
			}
		}
	}
	return pairCount == 2;
}

bool  containsThreeOfaKind(int hand[CARD_TYPES])
{
	int count[high - low + 1] = {0}; // initialize empty array of length that is the number of possible values (2-9 has 8 possible values so high - low = 7 + 1 = 8)

	for (int i = 0; i < CARD_TYPES; i++)
	{
		count[hand[i]- low]++; // Increment count element that is found. Need "- low" because hand[i] value needs to be aligned with count position (e.g. hand[i] =
	}

	for (int i = 0; i < (high - low +1); i++)
	{
		if (count[i] == 3)
		{
			return true;
		}
	}
	return false;
}


bool  containsStraight(int hand[CARD_TYPES])
{
	int lowest = hand[0]; // initialize as the first element of the array hand (could be any index)
	
	for (int i = 0; i < CARD_TYPES; i++) // loop to find lowest card in hand
	{

		if (lowest > hand[i])
		{
			lowest = hand[i];
		}
	}
	for (int i = 0; i < CARD_TYPES ; i++) // outer loop to check for lowest + i (checks for consecutive cards)
	{
		bool found = false; // reset variable for each value i
		for (int j = 0; j < CARD_TYPES; j++) // inner loop to check each card in hand against current i value
		{
			if (hand[j] == lowest + i)
				{
					found = true;
					break; // ends inner loop if value is found as to not check rest of the values
				}
		}
		if (found == false) // conditional to return false if at any point after the inner loop a consecutive card is not found
		{
			return false;
		}
	}
	return true; // returns true if inner statements never return false, meaning consecutive cards were always found
}

bool  containsFullHouse(int hand[CARD_TYPES])
{
	if (containsPair(hand) && containsThreeOfaKind(hand)) // checks if hand contains a pair and three of a kind (i.e. definition of a full house)
		{
			return true;
		}
	return false;
}

bool  containsFourOfaKind(int hand[CARD_TYPES])
{
	int count[high - low + 1] = {0}; // initialize empty array of length that is the number of possible values (2-9 has 8 possible values so high - low = 7 + 1 = 8)

	for (int i = 0; i < CARD_TYPES; i++)
	{
		count[hand[i]- low]++; // Increment count element that is found. Need "- low" because hand[i] value needs to be aligned with count position (e.g. hand[i] =
	}

	for (int i = 0; i < (high - low + 1); i++)
	{
		if (count[i] == 4)
		{
			return true;
		}
	}
	return false;
}

bool shouldPlayAgain()
{
	// declare cin variable
	char playAgain;

	// ask user if they want to play again
	cout << "Great! Do you want to play again? (y/n)" << endl;
	cin >> playAgain;

	return playAgain == 'y' || playAgain == 'Y';
}

void playOneGame()
{
	int hand[CARD_TYPES];
	for (int i = 0; i < CARD_TYPES; i++)
	{
		hand[i] = (rand() % (high - low + 1)) + low;
		cout << "Card " << i << ": " << hand[i] << endl;
	}

	if (containsFourOfaKind(hand))
	{
		cout << "Four of a kind!" << endl;
	}
	
	else if (containsFullHouse(hand))
	{
		cout << "Full house!" << endl;
	}

	else if (containsStraight(hand))
	{
		cout << "Straight!" << endl;
	}

	else if (containsThreeOfaKind(hand))
	{
		cout << "Three of a kind!" << endl;
	}

	else if (containsTwoPair(hand))
	{
		cout << "Two pair!" << endl;
	}

	else if (containsPair(hand))
	{
		cout << "Pair!" << endl;
	}

	else
	{
		cout << "High card!" << endl;
	}
}

int main()
{	
	// get system time and seed the RNG for getRandomMidpoint()
	unsigned seed = time(0);
	srand(seed);

	do
	{
		playOneGame();
	} while (shouldPlayAgain());

	return 0;
}

/* Sample output

Card 0: 5
Card 1: 2
Card 2: 3
Card 3: 8
Card 4: 9
High card!
Great! Do you want to play again? (y/n)
y
Card 0: 9
Card 1: 8
Card 2: 5
Card 3: 3
Card 4: 8
Pair!
Great! Do you want to play again? (y/n)
y
Card 0: 2
Card 1: 8
Card 2: 8
Card 3: 2
Card 4: 7
Two pair!
Great! Do you want to play again? (y/n)
y
Card 0: 4
Card 1: 8
Card 2: 6
Card 3: 6
Card 4: 6
Three of a kind!
Great! Do you want to play again? (y/n)
y
Card 0: 4
Card 1: 4
Card 2: 4
Card 3: 5
Card 4: 5
Full house!
Great! Do you want to play again? (y/n)
y
Card 0: 4
Card 1: 4
Card 2: 4
Card 3: 4
Card 4: 5
Four of a kind!
Great! Do you want to play again? (y/n)
y
Card 0: 5
Card 1: 4
Card 2: 2
Card 3: 6
Card 4: 3
Straight!
Great! Do you want to play again? (y/n)
n
[jsun97@hills ~]$

*/