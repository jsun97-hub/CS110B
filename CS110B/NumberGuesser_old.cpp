// Implementation file for the NumberGuesser class
#include "NumberGuesser.h"
using namespace std;

//**************************************************************************
// NumberGuesser() is the default constructor for the NumberGuesser Class. *
//**************************************************************************

NumberGuesser::NumberGuesser()
{
    lowerPerm = 0;
    lowerTemp = 0;
    upperPerm = 100;
    upperTemp = 100;
    midpoint = (lowerTemp + upperTemp) / 2;
}

//***********************************************************************************************************************************************
// The constructor NumberGuesser(int lowerBound, int upperBound) accepts arguements for the upper and lower limits of the number guessing game. *
//***********************************************************************************************************************************************

NumberGuesser::NumberGuesser(int lowerBound, int upperBound)
{
    lowerPerm = lowerBound;
    lowerTemp = lowerBound;
    upperPerm = upperBound;
    upperTemp = upperBound;
    midpoint = (lowerTemp + upperTemp) / 2;
}

//******************************************************
// higher() sets the lower limit to the current guess. *
//******************************************************

void NumberGuesser::higher()
{
    lowerTemp = midpoint + 1; // Add +1 to the current guess (midpoint) so that the new range is exclusive of the midpoint
    midpoint = (lowerTemp + upperTemp) / 2;
}

//******************************************************
// lower() sets the upper limit to the current guess. *
//******************************************************

void NumberGuesser::lower()
{
    upperTemp = midpoint - 1; // Subtract -1 to the current guess (midpoint) so that the new range is exclusive of the midpoint
    midpoint = (lowerTemp + upperTemp) / 2;
}

//**********************************************************
// getCurrentGuess() returns the current guess (midpoint). *
//**********************************************************

int NumberGuesser::getCurrentGuess()
{
    return midpoint;
}

//************************************************************************************************************************************************************************************
// reset() returns a NumberGuesser object to the state that it was in when it was constructed, i.e. with its original lowerBound and upperBound reset back to their original values. *
//************************************************************************************************************************************************************************************

void NumberGuesser::reset()
{
    lowerTemp = lowerPerm;
    upperTemp = upperPerm;
    midpoint = (lowerTemp + upperTemp) / 2;
}