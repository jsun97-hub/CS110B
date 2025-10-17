/* 
This program should check a user input to see if it is a C-string password having the format mmmDDYY.fl where:
mmm - three lowercase characters for month, e.g. "mar" is March (you don’t need to verify that it’s an actual month, just three lowercase characters)
DD - two digits for day (you don't need to verify that it's an actual day, any two digits are ok)
YY - two digits for year
. - a period
fl - two lowercase characters for first and last initials

CS 110B - Jeffrey Sun
*/

#include <iostream>
#include <cctype>

using namespace std;

bool testPassword(char password[], int size)
{
    int i; // loop counter

    for (i = 0; i < 3; i++)
    {
        if (!islower(password[i])) // Check mmm to be lowercase char
        {
            return false;
        }
    }

    for (i = 3; i < 7; i++) // Check DD and YY to be digits
    {
        if (!isdigit(password[i]))
        {
            return false;
        }
    }

     if (password[7] != '.') // Check for '.'
    {
        return false;
    }

    for (i = 8; i < 10; i++) // Check fl to be lowercase char
    {
        if (!islower(password[i]))
        {
            return false;
        }
    } 
return true;
}

int main()
{
    string passwordFormat = "mmmDDYY.fl";
    const int size = passwordFormat.length() + 1; // Determine length of password format. Need to add +1 because the last elementh in array is reserved for null terminator.

    char passwordInput[size]; // To hold input password

    cout << "Enter a password in the form " << passwordFormat << endl;
    cout << "mmm - three lowercase characters for month" << endl;
    cout << "DD - two digits for day" << endl;
    cout << "YY - two digits for year" << endl;
    cout << ". - a period" << endl;
    cout << "fl - two lowercase characters for first and last initials: " << endl;

    cin.getline(passwordInput,size); 

    if (testPassword(passwordInput, size))
    {
        cout << "Password format is valid." << endl;
    }

    else
    {
        cout << "Password format is invalid." << endl;
    }
    return 0;
}

/* Sample Output
[jsun97@hills ~]$ ./a.out
Enter a password in the form mmmDDYY.fl
mmm - three lowercase characters for month
DD - two digits for day
YY - two digits for year
. - a period
fl - two lowercase characters for first and last initials:
mmmDDYY.fl
Password format is invalid.
[jsun97@hills ~]$ ./a.out
Enter a password in the form mmmDDYY.fl
mmm - three lowercase characters for month
DD - two digits for day
YY - two digits for year
. - a period
fl - two lowercase characters for first and last initials:
oct2024.j
Password format is invalid.
[jsun97@hills ~]$
*/