// Assignment 13: IntCollection class implementation
// CS 110B Jeffrey Sun
// 24 November 2024

#include "IntCollection.h"
#include <iostream>
using namespace std;

int main()
{
    // Create an IntCollection object using default constructor. Should output "In the constructor!"
    IntCollection c1;

    // Test public member function add. Should output "Executing addCapacity!"
    c1.add(10);
    c1.add(20);
    c1.add(30);
    c1.add(40);

    cout << "c1 (after adding elements):" << endl;
    for (int i = 0; i < c1.getSize(); i++) 
    {
        cout << c1.get(i) << " ";
    }
    cout << endl;

    // Test the copy constructor. Should output c2, which is identical to c1
    IntCollection c2 = c1;
    cout << "c2 (after copy construction from c1):" << endl;
    for (int i = 0; i < c2.getSize(); i++) 
    {
        cout << c2.get(i) << " ";
    }
    cout << endl;

    // Prepare to test operator= by changing c1. Should
    c1.add(50);

    // Test operator= by assigning c1 to c2. Should output c2, which is still identical to c1
    c2 = c1;
    cout << "c2 (after assignment from c1):" << endl;
    for (int i = 0; i < c2.getSize(); i++) 
    {
        cout << c2.get(i) << " ";
    }
    cout << endl;

    // Test operator== for true case. Should output "c1 and c2 are equal"
    if (c1 == c2) 
    {
        cout << "c1 and c2 are equal." << endl;
    } 
    else 
    {
        cout << "c1 and c2 are not equal." << endl;
    }

    // Modify c2 to prepare to test operator== for false case
    c2.add(60);
    cout << "c2 (after adding 60):" << endl;
    for (int i = 0; i < c2.getSize(); i++) 
    {
        cout << c2.get(i) << " ";
    }
    cout << endl;

    // Test operator== for false case. Should output "c1 and c2 are not equal"
    if (c1 == c2) 
    {
        cout << "c1 and c2 are equal." << endl;
    } 
    else 
    {
        cout << "c1 and c2 are not equal." << endl;
    }

    // Test operator<<. Should output c1, which now has additional elements 70, 80, and 90 along with its previous elements 10, 20, 30, 40, 50. The output should NOT include 60, which was added to c2, not c1
    c1 << 70 << 80 << 90;
    cout << "c1 (after using operator<<):" << endl;
    for (int i = 0; i < c1.getSize(); i++) {
        cout << c1.get(i) << " ";
    }
    cout << endl;

    // In the line directly below this line, the addCapacity sample line was added to this main program for a test run (test.cpp) and subsequently commented out before submission. 
    // c1.addCapacity();

    return 0;

    // Destructors should execute. Output should be "In the destructor!" 2x since there are two instances.
}

/* Sample Output

[jsun97@hills ~]$ ./a.out
In the default constructor!
Executing addCapacity!
c1 (after adding elements):
10 20 30 40
In the copy constructor!
c2 (after copy construction from c1):
10 20 30 40
c2 (after assignment from c1):
10 20 30 40 50
c1 and c2 are equal.
Executing addCapacity!
c2 (after adding 60):
10 20 30 40 50 60
c1 and c2 are not equal.
Executing addCapacity!
c1 (after using operator<<):
10 20 30 40 50 70 80 90
In the destructor!
In the destructor!
[jsun97@hills ~]$

*/

/* Question 6:
    
If addCapacity is called in main, the code will not compile because it is a private member variable that cannot be accessed in main. A test.cpp file was compiled and the following error message was received:
    
    [jsun97@hills ~]$ g++ IntCollection.h IntCollection.cpp test.cpp
test.cpp: In function ‘int main()’:
test.cpp:84:20: error: ‘void IntCollection::addCapacity()’ is private within this context
   84 |     c1.addCapacity();
      |                    ^
IntCollection.h:16:10: note: declared private here
   16 |     void addCapacity(); // a private member function to allocate more memory if necessary
      |          ^~~~~~~~~~~
[jsun97@hills ~]$

*/