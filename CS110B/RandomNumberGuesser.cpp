//
//  RandomNumberGuesser.cpp
//  CS110B Jeffrey Sun
//  Implementation file for the RandomNumberGuess class, which inherits protected and public member variables/functions from the NumberGuesser class
//

#include "RandomNumberGuesser.h"
#include <cstdlib> // For rand and srand
#include <ctime> /// For the time function

void RandomNumberGuesser :: seedRNG()
{
    static bool isSeeded = false; // isSeeded is set to false by default. This boolean is set to static so that it retains its value across multiple instantiations of this class
    if (!isSeeded) // Control statement for seeding the RNG if it has not been seeded already in a previous instantiation of this class
    {
        // Seed the RNG
        unsigned seed = time(0);
         srand(seed);

        // Set isSeeded to true so that this control statement will not execute in subsequent instantiations (e.g. the RNG will not be re-seeded)
        isSeeded = true;
    }
}

// Default constructor
RandomNumberGuesser :: RandomNumberGuesser()
{   
    low = originalLow = 1;
    high = originalHigh = 10;

    seedRNG();
    randomGuess = (rand() % (high - low + 1)) + low; // This should be 0 if the default constructor is called
}

RandomNumberGuesser :: RandomNumberGuesser(int l, int h)
{
    low = originalLow = l;
    high = originalHigh = h;

    seedRNG();
    randomGuess = (rand() % (high - low + 1)) + low;
}

int RandomNumberGuesser :: getCurrentGuess() 
{
	return randomGuess;
}

void RandomNumberGuesser :: higher()
{
    low = getCurrentGuess() + 1;
    randomGuess = (rand() % (high - low + 1)) + low;
}

void RandomNumberGuesser :: lower ()
{
    high = getCurrentGuess() - 1;
    randomGuess = (rand() % (high - low + 1)) + low;
}

void RandomNumberGuesser :: reset()
{
    low = originalLow; 
    high = originalHigh;
    randomGuess = (rand() % (high - low + 1)) + low;
}