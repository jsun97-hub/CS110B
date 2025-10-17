// This program uses the NumberGuesser class, which is declared in the NumberGuesser.h file.
// The member NumberGuesser Class's member functions are defined in the NumberGuesser.cpp file.
// This program should be compiled with those files in a project.

#include <iostream>
#include "NumberGuesser.h" // Needed for NumberGuesser class
using namespace std;

bool shouldPlayAgain()
{
	// declare cin variable
	char playAgain;

	// ask user if they want to play again
	cout << "Great! Do you want to play again? (y/n)" << endl;
	cin >> playAgain;

	return playAgain == 'y' || playAgain == 'Y';
}

int main()
{
    do
    {
        int lowerBound;
        int upperBound;
        char userInput;

        cout << "Please enter your desired lower limit for the Number Guesser game: " << endl;
        cin >> lowerBound;

        cout << "Please enter your desired upper limit for the Number Guesser game: " << endl;
        cin >> upperBound;

        NumberGuesser littleGuesser(lowerBound, upperBound);
        cout << "Welcome to the Number Guesser!" << endl;

        do
        {
            cout << "Think of a number between " << lowerBound << " and " << upperBound << "." << endl;
            cout << "Is your number " << littleGuesser.getCurrentGuess() << "? (h/l/c): " << endl;
            cin >> userInput;

            if (userInput == 'c')
            {
                break;
            }
            else if (userInput == 'l')
            {
                littleGuesser.lower();
            }
            else if (userInput == 'h')
            {
                littleGuesser.higher();
            }
            else
            {
                cout << "Invalid response. Please restart program." << endl;
            }
        } while (userInput != 'c');
        littleGuesser.reset();
    } while (shouldPlayAgain());
    return 0;
}

/* Sample Output

[jsun97@hills ~]$ ./a.out
Please enter your desired lower limit for the Number Guesser game:
12
Please enter your desired upper limit for the Number Guesser game:
188
Welcome to the Number Guesser!
Think of a number between 12 and 188.
Is your number 100? (h/l/c):
h
Think of a number between 12 and 188.
Is your number 144? (h/l/c):
l
Think of a number between 12 and 188.
Is your number 122? (h/l/c):
c
Great! Do you want to play again? (y/n)
n
[jsun97@hills ~]$ ./a.out
Please enter your desired lower limit for the Number Guesser game:
1
Please enter your desired upper limit for the Number Guesser game:
100
Welcome to the Number Guesser!
Think of a number between 1 and 100.
Is your number 50? (h/l/c):
h
Think of a number between 1 and 100.
Is your number 75? (h/l/c):
l
Think of a number between 1 and 100.
Is your number 62? (h/l/c):
c
Great! Do you want to play again? (y/n)
y
Please enter your desired lower limit for the Number Guesser game:
84
Please enter your desired upper limit for the Number Guesser game:
2000
Welcome to the Number Guesser!
Think of a number between 84 and 2000.
Is your number 1042? (h/l/c):
l
Think of a number between 84 and 2000.
Is your number 562? (h/l/c):
l
Think of a number between 84 and 2000.
Is your number 322? (h/l/c):
l
Think of a number between 84 and 2000.
Is your number 202? (h/l/c):
l
Think of a number between 84 and 2000.
Is your number 142? (h/l/c):
l
Think of a number between 84 and 2000.
Is your number 112? (h/l/c):
l
Think of a number between 84 and 2000.
Is your number 97? (h/l/c):
l
Think of a number between 84 and 2000.
Is your number 90? (h/l/c):
l
Think of a number between 84 and 2000.
Is your number 86? (h/l/c):
h
Think of a number between 84 and 2000.
Is your number 88? (h/l/c):
h
Think of a number between 84 and 2000.
Is your number 89? (h/l/c):
c
Great! Do you want to play again? (y/n)
n
[jsun97@hills ~]$

*/