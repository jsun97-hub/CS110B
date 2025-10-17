//
//  RandomNumberGuesser.h
//  CS110B Jeffrey Sun
//  Header file for the RandomNumberGuess class, which inherits protected and public member variables/functions from the NumberGuesser class
//

#ifndef RANDOMNUMBERGUESSER_H
#define RANDOMNUMBERGUESSER_H
#include "NumberGuesser.h"

class RandomNumberGuesser : public NumberGuesser
{
    private:
    int randomGuess;

    public:
    // Static member function to seed the RNG
    static void seedRNG();

    // Default constructor
    RandomNumberGuesser();

    // Constructor
    RandomNumberGuesser(int l, int h);
   
    // Overidde of getCurrentGuess, higher, and lower
    int getCurrentGuess() override;
    void higher() override;
    void lower() override;
    void reset() override;
};

#endif