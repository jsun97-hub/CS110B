// 07 - Graded Discussion Question 1 - Taqueria Revisted
// This program should do the following: 
// (1) create two arrays in main() - one string array with 3 burrito types and one float array with 3 associated prices, defined below:
// string names[] = {"Carnitas", "Pollo", "Veggie"};
// float prices[] = {6.95, 6.25, 5.95};
// (2) declare a string and float pointer
// (3) use the pointers and a for-loop to add " Especial" to the end of each element in the names array, and add 2.00 to each element in the prices array without any array notation
// (4) use your pointers and a for loop, print out the new menu
// Jeffrey Sun, CS 110B

#include <iostream>
#include <string>
using namespace std;

int main()
{
    string names[] = {"Carnitas", "Pollo", "Veggie"};
    float prices[] = {6.95, 6.25, 5.95};

    string* namesPtr = names; // declare string pointer
    float* pricesPtr = prices; // declare float pointer

    int size = sizeof(names)/sizeof(names[0]); // initialize variable "size" so that for-loop range is dynamic

    for (int i = 0; i < size; i++)
    {
        *(namesPtr + i) = *(namesPtr + i) + " Especial";
        *(pricesPtr + i) = *(pricesPtr+ i) + 2.00;

        cout << *(namesPtr + i) << ": $" << *(pricesPtr + i) << endl;
    }

    return 0;
}