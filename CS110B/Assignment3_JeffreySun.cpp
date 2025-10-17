// Assignment 3 - Number Guesser
// This program should figure out a number (1-100) chosen by the user.
// This program should also utilize numerous functions to achieve the aforementioned goal. Such functions are:
// (1) playOneGame() - return type void; should implent complete guessing game.
// (2) shouldPlayAgain() - return bool type; should determine if the user wants to play again.
// (3) getUserResponseToGuess() - return type char; should determine if the initial guess is higher (h), lower (l), or correct (c).
// (4) getMidpoint() - return type int; should take in two integers and determine the midpoint of those integers.
// (5) getRandomMidpoint() - return type int; should take in two integers and output a random interger within the range of the input integers.
// Jeffrey Sun, CS 110B

#include <iostream>
#include <cstdlib> // For rand and srand
#include <ctime> /// For the time function
using namespace std;

int getMidpoint(int low, int high)
{
	// calculate midpoint
	int midpoint = (low + high) / 2;

	return midpoint;
}

int getRandomMidpoint(int low, int high)
{

	// calculate a random number within bounds of low and high
	int random_midpoint = (rand() % (high - low + 1)) + low;
	
	return random_midpoint;
}

char getUserResponseToGuess(int guess)
{
	// delcare cin variable
	char userInput;
	
	// ask user about the guess
	cout << "Is it " << guess << "?" << "(h/l/c)" << endl;
	cin >> userInput;

	return userInput;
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
	// declare cin variable
	char want_random;
	char userInput;
	int midpoint;
	int random_midpoint;

	// declare initial values for low and high
	int low = 1;
	int high = 100;

	cout << "Do you want to use random midpoints instead of normal midpoints? (y/n)" << endl;
	cin >> want_random;

	// control structure for random or regular midpoint versions
	if (want_random == 'y' || want_random == 'Y')
		{
			do
			{
				random_midpoint = getRandomMidpoint(low, high);
				userInput = getUserResponseToGuess(random_midpoint);
			
				// control structure for determining if the game should iterate
				if (userInput == 'c')
				{
					break;
				}
	
				else if (userInput == 'h')
				{
					low = random_midpoint + 1;
				}

				else if (userInput == 'l')
				{
					high = random_midpoint - 1;
				}
			} while (userInput != 'c');
		}

	else if (want_random == 'n' || want_random == 'N')
		{	
			do
			{
				midpoint = getMidpoint(low, high);
				userInput = getUserResponseToGuess(midpoint);
			

				// control structure for determining if the game should iterate
				if (userInput == 'c')
				{
					break;
				}
	
				else if (userInput == 'h')
				{
					low = midpoint + 1;
				}

				else if (userInput == 'l')
				{
					high = midpoint - 1;
				}	
			} while (userInput != 'c');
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

/* Sample Output
[jsun97@hills ~]$ ./a.out
Do you want to use random midpoints instead of normal midpoints? (y/n)
y
Is it 85?(h/l/c)
l
Is it 51?(h/l/c)
l
Is it 6?(h/l/c)
h
Is it 47?(h/l/c)
l
Is it 9?(h/l/c)
h
Is it 21?(h/l/c)
c
Great! Do you want to play again? (y/n)
y
Do you want to use random midpoints instead of normal midpoints? (y/n)
n
Is it 50?(h/l/c)
l
Is it 25?(h/l/c)
l
Is it 12?(h/l/c)
l
Is it 6?(h/l/c)
h
Is it 9?(h/l/c)
l
Is it 7?(h/l/c)
h
Is it 8?(h/l/c)
c
Great! Do you want to play again? (y/n)
y
Do you want to use random midpoints instead of normal midpoints? (y/n)
y
Is it 95?(h/l/c)
l
Is it 41?(h/l/c)
l
Is it 6?(h/l/c)
l
Is it 4?(h/l/c)
l
Is it 3?(h/l/c)
l
Is it 2?(h/l/c)
c
Great! Do you want to play again? (y/n)
y
Do you want to use random midpoints instead of normal midpoints? (y/n)
y
Is it 65?(h/l/c)
h
Is it 75?(h/l/c)
h
Is it 100?(h/l/c)
c
Great! Do you want to play again? (y/n)
n
[jsun97@hills ~]$
*/

