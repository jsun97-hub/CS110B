// Assignment 2 - Blackjack
// This program should allow the user to play a simplified version of Blackjack.
// This version of Blackjack does not differentiate 10s and facecards. This program also does not include 11s from aces.
// Jeffrey Sun, CS 110B

#include <iostream>
#include <cstdlib> // For rand and srand
#include <ctime> /// For the time function
using namespace std;

int main()
{
	// Constants
	const int MAX_VALUE = 10; // Maximum card value
	const int MIN_VALUE = 1; // Minimum card value
	
	// Variables
	int player_card1; // To hold the value of the player's 1st card
	int player_card2; // To hold the value of the player's 2nd card
	int dealer_card1; // To hold the value of the dealer's 1st card
	int dealer_card2; // To hold the value of the dealer's 2ns card

	// Get the system time
	unsigned seed = time(0);

	// Seed the RNG
	srand(seed);

	// Start the game
	string player_action;
	int card;
	char again;

	do
	{

		// Generate initial card values
		player_card1 = (rand() % (MAX_VALUE - MIN_VALUE + 1)) + MIN_VALUE;
		player_card2 = (rand() % (MAX_VALUE - MIN_VALUE + 1)) + MIN_VALUE;
		dealer_card1 = (rand() % (MAX_VALUE - MIN_VALUE + 1)) + MIN_VALUE;
		dealer_card2 = (rand() % (MAX_VALUE - MIN_VALUE + 1)) + MIN_VALUE;


		int player_total = player_card1 + player_card2;
		int dealer_total = dealer_card1 + dealer_card2;

		cout << "First cards: " << player_card1 << ", " << player_card2 << endl;
		cout << "Total: " << player_total << endl;
		cout << "The dealer's first card is: " << dealer_card1 << endl;

		do
		{
			// User-input
			cout << "Do you want another card? (hit/stand)" << endl;
			cin >> player_action;
	
			// Validate user-input
			while (player_action != "hit" && player_action != "stand" && player_action != "Hit" && player_action != "Stand")
			{
				cin.clear();
				cin.ignore(1000, '\n');
				cout << "ERROR: please enter a valid response. (hit/stand)" << endl;
				cin >> player_action;
			}
				
			// Interpret valid user-input
			if (player_action == "stand" || player_action == "Stand")
			{
				break;
			}
	
			else if (player_action == "hit" || player_action == "Hit")
			{
				card = (rand() % (MAX_VALUE - MIN_VALUE + 1)) + MIN_VALUE;
				player_total += card;
				cout << "Card: " << card << endl;
				cout << "Total: " << player_total << endl;
			}
			
			if (player_total > 21)
			{
				cout << "Bust." << endl;
				break;
			}
	
			else if (player_total == 21)
			{
				cout << "21!" << endl;
				break;
			}
		}
		while (player_total < 21 && (player_action == "hit" || player_action == "Hit"));

		// Continue the dealer's portion of the game
		if (player_total < 22) // Continues the game only if the player hasn't busted
		{
			cout << "The dealer reveals their second card to be a " << dealer_card2 << ". Which brings the dealer's total to: " << dealer_total << endl;
			
			while (dealer_total < 17)
			{
				card = (rand() % (MAX_VALUE - MIN_VALUE + 1)) + MIN_VALUE;
				dealer_total += card;
				cout << "Card: " << card << endl;
				cout << "Total: " << dealer_total << endl;
			}
			
			if (dealer_total > 21)
			{
				cout << "Dealer bust. You win!" << endl;
			}
			
			else if (dealer_total == player_total)
			{
				cout << "Push." << endl;
			}

			else if (dealer_total > player_total)
			{
				cout << "Dealer wins." << endl;
			}

			else if (dealer_total < player_total)
			{
				cout << "You win!" << endl;
			}
		}
		
		// Ask if the user would like to play again
		cout << "Would you like to play again? (y/n): " << endl;
		cin >> again;
	}
	while (again == 'Y' || again == 'y');
	return 0;
}
