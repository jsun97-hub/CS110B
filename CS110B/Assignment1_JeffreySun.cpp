// Assignment 1: Jeffrey Sun
// This program asks the user to input their age, and then tells the user if they are a child, a teen, an adult, or a retiree.  
// A child is defined as age at most 12.  A teen is defined as age at least 13 and at most 17.  
// An adult is defined as age at least 18 and at most 64.  A retiree is defined as age at least 65.  
// If the user types in a negative age, your program should tell the user that a negative age is an error!  

#include <iostream>
using namespace std;

int main()
{
	double age;
	cout << "Please input your age: ";
	cin >> age;

	if (age < 0)
		cout << "Error! Age must be at least 0!\n";

	else if (age <= 12)
		cout << " You are a child.\n";

	else if (age <= 17)
		cout << "You are a teen.\n";

	else if (age <= 64)
		cout << "You are an adult.\n";

	else
		cout << "You are a retiree.\n";

	return 0;
}

/* Sample output

[jsun97@hills ~]$ ./a.out
Please input your age: 18
You are an adult.
[jsun97@hills ~]$ ./a.out
Please input your age: 15
You are a teen.
[jsun97@hills ~]$ ./a.out
Please input your age: 3
 You are a child.
[jsun97@hills ~]$ ./a.out
Please input your age: -5
Error! Age must be at least 0!

*/