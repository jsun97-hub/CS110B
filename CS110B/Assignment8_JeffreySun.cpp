// Assignment 8 - C-Strings
// CS 110B - Jeffrey Sun
// 21 OCT 2024

#include <iostream>
#include <cstring>
#include <cctype>
#include <cstdlib>
using namespace std;

// 1.  This function returns the last index where the target char can be found in the string. It returns -1 if the target char does not appear in the string. 
// For example, if s is “Giants” and target is ‘a’ the function returns 2.

int lastIndexOf(char *s, char target)
{
    int size = strlen(s); // Determine length of pointer string
    
    for (int i = size - 1; i >= 0; i--) // Iterate from the end of the array and backwards to avoid early instances of target. 
    {    
        if (*(s+i) == target) // If element i matches the target char, then return the index (i)
        {
            return i;
        }
    }
    return -1;
}


// 2. This function alters any string that is passed in. It should reverse the string. If “flower” gets passed in it should be reversed in place to “rewolf”.  
// To be clear, just printing out the string in reverse order is insufficient to receive credit, you must change the actual string to be in reverse order.

void reverse(char *s)
{
    int size = strlen(s); // Determine length of pointer string

    for (int i = 0, j = size - 1; i < j; i++, j--) // Iterate i from start to end and j from end to start. End loop when i == j
    {
        char temp = *(s + i); // Temporary storage variable for swapping elements
        *(s + i) = *(s + j); // Rewrite element i with element j
        *(s + j) = temp;  //Rewrite elementh j with temp (which stored the original value of element i)
    }
}

// 3.  This function finds all instances of the char ‘target’ in the string and replaces them with ‘replacementChar’.  It also returns the number of replacements that it makes. 
// If the target char does not appear in the string it returns 0 and does not change the string.  
// For example, if s is “go giants”, target is ‘g’, and replacement is ‘G’, the function should change s to “Go Giants” and return 2.

int replace(char *s, char target, char replacementChar)
{
    int size = strlen(s); // Determine length of pointer string
    int count = 0;

    for (int i = 0; i <= size; i++)
    {
        if (*(s + i) == target) // If element i matches the target, then replace that element with replacementChar
        {
            *(s + i) = replacementChar;
            count++; // Increment count if replacement occurred
        }
    }
    return count;
}

// 4.  This function returns the index in string s where the substring can first be found. For example if s is “Skyscraper” and substring is “ysc” the function would return 2.  
// It should return -1 if the substring does not appear in the string.

int findSubstring(char *s, char substring[])
{
    int stringSize = strlen(s); // Determine length of pointer string     
    int substringSize = strlen(substring); // Determine length of substring

    char temp[substringSize + 1]; // Initialize temporary char array to check for iterated substrings. Add +1 to array size for null terminator.

    for (int i = 0; i <= stringSize - substringSize; i++) // Constrain iteration to stringSize - substringSize to prevent out of bounds search/iteration.
    {
        for (int j = 0; j < substringSize; j++)
        {
            *(temp + j) = *(s + i + j); // Rewrite temp array with a set of 3 elements from the C-string.
        }

        temp[substringSize] = '\0'; // Add null terminator for strcmp().

        if (!strcmp(temp, substring))
        {
            return i;
        }
    }
    return -1;
}

// 5. This function returns true if the argument string is a palindrome. It returns false if it is not.  A palindrome is a string that is spelled the same as its reverse.  
// For example “abba” is a palindrome. So is “hannah”, “abc cba”, and “radar”. Note: do not get confused by white space characters. They should not get any special treatment.  
// “abc ba” is not a palindrome. It is not identical to its reverse.

bool isPalindrome(char *s)
{
    int size = strlen(s); // Determine length of pointer string

    for (int i = 0, j = size - 1; i < j; i++, j--) // Increment i and j from opposite ends of the array
    {
        if (*(s + i) != *(s + j)) // If elements i and j are not equal, then the string is not a palindrome; return false
        {
            return false;
        }
    } 
    return true; // If no mismatches are found, return true
}

// 6. Extra Credit, up to 10 extra points.  This function should reverse the words in a string. 
// A word can be considered to be any characters, including punctuation, separated by spaces (only spaces, not tabs, \n etc.). 
// So, for example, if s is “The Giants won the Pennant!” the function should change s to “Pennant! the won Giants The”

void reverseWords(char *s)
{
    // First, reverse the entire string:
    reverse(s);

    // Next, find ' ' or '\0' within the string to find individual substrings or individual words:
    for (int i = 0, j = 0; j <= strlen(s); j++)
    {
        if (*(s + j) == ' ' || *(s + j) == '\0')
        {
            char temp = *(s + j); // Temporarily hold the ' ' or '\0' so that we can also temporarily add a null terminator at this index.
            *(s + j) = '\0'; // Add null terminator here so that we can pass the now truncated array through reverse().

            reverse(s + i); // Reverse the truncunated C-string. +start designates a specific starting point and the temporarily added \0 designates a ending point.

            *(s + j) = temp; // Restore ' ' or '\0' to original spot to "untruncate" the C-string. If it was a \0, then the function should stop anyways after this iteration.
            
            i = j + 1; // designate a new starting index for the next iteration since we're moving on to a new word
        }
    }
}

int main() {
    // Test 1: lastIndexOf
    char str1[] = "Giants";
    cout << "Last index of 'a' in 'Giants': " << lastIndexOf(str1, 'a') << endl; // Expected: 2
    cout << "Last index of 'x' in 'Giants': " << lastIndexOf(str1, 'x') << endl; // Expected: -1
    cout << "Last index of 's' in 'Giants': " << lastIndexOf(str1, 's') << endl; // Expected: 5

    // Test 2: reverse
    char str2[] = "flower";
    reverse(str2);
    cout << "Reversed string of 'flower': " << str2 << endl; // Expected: "rewolf"
    
    char str3[] = "hello";
    reverse(str3);
    cout << "Reversed string of 'hello': " << str3 << endl; // Expected: "olleh"
    
    char str4[] = "abcdef";
    reverse(str4);
    cout << "Reversed string of 'abcdef': " << str4 << endl; // Expected: "fedcba"

    // Test 3: replace
    char str5[] = "go giants";
    int count1 = replace(str5, 'g', 'G');
    cout << "Replaced string: " << str5 << ", Count: " << count1 << endl; // Expected: "Go Giants", Count: 2
    
    char str6[] = "banana";
    int count2 = replace(str6, 'a', 'o');
    cout << "Replaced string: " << str6 << ", Count: " << count2 << endl; // Expected: "bonono", Count: 3
    
    char str7[] = "programming";
    int count3 = replace(str7, 'g', 'G');
    cout << "Replaced string: " << str7 << ", Count: " << count3 << endl; // Expected: "proGramminG", Count: 2

    // Test 4: findSubstring
    char str8[] = "Skyscraper";
    char substr8[] = "ysc";
    cout << "Index of 'ysc': " << findSubstring(str8, substr8) << endl; // Expected: 2
    
    char str9[] = "hello world";
    char substr9[] = "world";
    cout << "Index of 'world': " << findSubstring(str9, substr9) << endl; // Expected: 6
    
    char str10[] = "programming";
    char substr10[] = "gram";
    cout << "Index of 'gram': " << findSubstring(str10, substr10) << endl; // Expected: 3

    // Test 5: isPalindrome
    char str11[] = "hannah";
    cout << "Is 'hannah' a palindrome? " << (isPalindrome(str11) ? "Yes" : "No") << endl; // Expected: Yes
    
    char str12[] = "racecar";
    cout << "Is 'racecar' a palindrome? " << (isPalindrome(str12) ? "Yes" : "No") << endl; // Expected: Yes
    
    char str13[] = "hello";
    cout << "Is 'hello' a palindrome? " << (isPalindrome(str13) ? "Yes" : "No") << endl; // Expected: No

    // Test 6: reverseWords
    char str14[] = "The Giants won the Pennant!";
    reverseWords(str14);
    cout << "Reversed words: " << str14 << endl; // Expected: "Pennant! the won Giants The"
    
    char str15[] = "Hello there!";
    reverseWords(str15);
    cout << "Reversed words: " << str15 << endl; // Expected: "there! Hello"

    char str16[] = "C++ is fun";
    reverseWords(str16);
    cout << "Reversed words: " << str16 << endl; // Expected: "fun is C++"

    return 0;
}

/* Sample Output
[jsun97@hills ~]$ ./a.out
Last index of 'a' in 'Giants': 2
Last index of 'x' in 'Giants': -1
Last index of 's' in 'Giants': 5
Reversed string of 'flower': rewolf
Reversed string of 'hello': olleh
Reversed string of 'abcdef': fedcba
Replaced string: Go Giants, Count: 2
Replaced string: bonono, Count: 3
Replaced string: proGramminG, Count: 2
Index of 'ysc': 2
Index of 'world': 6
Index of 'gram': 3
Is 'hannah' a palindrome? Yes
Is 'racecar' a palindrome? Yes
Is 'hello' a palindrome? No
Reversed words: Pennant! the won Giants The
Reversed words: there! Hello
Reversed words: fun is C++
[jsun97@hills ~]$
*/