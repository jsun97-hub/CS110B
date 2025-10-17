// Specification file for the NumberGuesser class
#ifndef NUMBERGUESSER_H
#define NUMBERGUESSER_H

// NumberGuesser class declaration
class NumberGuesser
{
    private:
    int lowerPerm; 
    int upperPerm;
    int lowerTemp; // Additional member variable to be used by the game so that the original lowerBound can be maintained
    int upperTemp; // Additional member variable to be used by the game so that the original upperBound can be maintained
    int midpoint;

    public:
    // Constructors
    NumberGuesser(); 
    NumberGuesser(int lowerBound, int upperBound);
    // Public member functions
    void higher();
    void lower();
    int getCurrentGuess();
    void reset();
};
#endif