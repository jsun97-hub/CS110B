CS 110B Midterm 1 Review Questions Answer Attempts

1. True/False: an int uses 4 bytes in memory on all systems.

False (textbook p.44)

2. True/False: a double typically offers better precision than a float.

True (textbook p.54)

3. True/False: The following two statements are equivalent assuming isPair is a variable of type bool:

if (isPair)
if (isPair == true)

True (textbook p.160-161)

4. Provide a value we could put in the blank so that the value of x will be 20 after the code snippet.

int x = _____;
x *= 4;

int x = 5; (textbook p.105)

5. Provide a value we could put in the blank so that the value of x will be 7 after the code snippet.

int x = _____;
x = x % 10;

int x = 17; (textbook p.62)

6. What is the error in the code below:

string slogan = 'Go Giants!';

The variable "slogan" was declared as a string NOT a char. Strings use "string" while chars use 'char'. (textbook p.48)

7. What is a potential problem with the code below:

int x=4.5;

Because "x" is declared as an int but assigned a float, the decimal value of "0.5" will be truncated/dropped. (textbook p.56)

8. Write a C++ code snippet to input a whole number from the user and output double the number to the screen.  

int userInput;
cout << "Please enter a whole number: " << endl;
cin >> userInput;
cout << userInput * 2 << " - is the double of your inputted value." << endl; 

(textbook section 3.1)

9. True/False.  Assume x is an int which has been declared and assigned a valid value.  The value of x is guaranteed to change after this code snippet:

if (x<0)
  x--;
else 

False - the key word is "guaranteed." The value of "x" will only change IF x<0. (textbook section 4.2)

10. Consider the below code snippet.  Will it compile?  What is a likely error?

int score = 0;
if (score = 0)
  cout << "We had a shutout today!\n";

The code will NOT compile. The likely error is that in the if-expression, a single "=" is used (which would be an assignment) instead of "==" (which would be an equality operator). (textbook p.161)

11. Write a loop which prints out the even numbers from 0-100, including 0 and 100, to the screen.   

for (int i = 0; i < 101; i++)
{
	if (i % 2 == 0)
	{
		cout << i << endl;
	}
	
}

(textbook 5.1, 5.2, or 5.6; also see p.48 for modulus definition)

12. Same as Question 11, but count down from 100 to 0, even numbers only.

for (int i = 100; i > -1; i--)
{
	if (i % 2 == 0)
	{
		cout << i << endl;
	}
}

13. True/False: every while loop is guaranteed to execute at least one time.

False. A do-while loop not a while a loop will execute at least once. (textbook section 5.5)

14. Assume there is a file named "cards.txt" in the current directory which contains 3 ints.  Write a code snippet which reads in the three ints and outputs their average (mean) to the screen.

ifstream inputFile;
int num;
int size = 3;

inputFile.open("cards.txt");

for (int i = 0; i < size + 1; i++)
{
	inputFile >> num;
	cout << num << endl;
}

inputFile.close();

(textbook section 5.11)

15. True/False: the following function prototype takes an array and its size as its parameters.  If you change the value of the array's elements within the function, the changes persist after the function returns.

 void sortCards(int cards[], int size);


True (textbook p.316-317)

16a. Write a function which takes an int array and its size as parameters.  It returns an int indicating how many multiples of 3 are contained in the array.  For example, if the array contains {2, 6, 8} your function should return 1.  If the array contains {3, 10, 5, 6} your function should return 2.  Here is the function prototype:

// int array[]: array to search
// size: number of elements in the array
int countMult(const int array[], int size);
{
	int count = 0;
	for (int i = 0; i < size; i++)
	{
		if (array[i] % 3 ==0)
		{
			count++;
		}
	}
	return count;
}
	
(textbook section 6.8)

16b. Demonstrate that your function from 16a works by writing a main() function which declares an array of ints, gives the array some values, calls the function with the array and its size as parameters, and prints out the function's return value.  

int main();
{
	int size = 5;
	int array[size] = {1, 3, 6, 7, 9};

	cout << countMult(array, size);

	return 0;
}

(textbook ch. 6)

17. Consider the following code snippet.  Will it compile?  Is there anything wrong with it?

int cards[3];
cards[1] = 2;
cards[2] = 4;
cards[3] = 7;

No the code will not compile. The array "cards" has elements 0-2, not 1-3. (textbook p .376)

18. Assume the 2D array below has been assigned valid integer values.  NUM_PLAYERS and NUM_CARDS are global const ints with positive values.  Write a code snippet which computes the total of all the elements in the 2D array.

int cards[NUM_PLAYERS][NUM_CARDS];

int total = 0;

for (int i = 0; i < NUM_PLAYERS; i++)
{
	for (int j = 0; j < NUM_CARDS; j++)
	{
		total += cards[i][j];
	}
}

(textbook section 7.9)

19. Assuming an int is size 4 bytes, what is the size in memory of the below array:

int cards[10] = {7, 4, 7, 5, 7};

Each int element is 4 bytes. Since the array has 10 elements of 4 bytes each (regardless of if is null or has a value), this array is 40 bytes in memory.

(textbook p.377)

20. In the array from question 19, what is the value of the below elements:

cards[1];
cards[8];

 cards[1] == 4 --> 4 bytes
 cards[8] == null --> 0 bytes

(textbook p.377)

21a. You are searching for a value which is contained in the array using the binary search algorithm.  What is the minimum number of comparisons it will take? 

For an array "array[n]" the minimum number of comparisons it will take is log2(n). (textbook p.463)

21b. You are searching for a value which is contained in the array using the linear search algorithm.  What is the maximum number of comparisons it will take? 

For an array "array[n]" the minimum number of comparisons it will take is n. (textbook p.460).

22. True/False: in order to use the linear search algorithm on an array, the array must be sorted.

False (textbook p.459)

23. True/False: a bubble sort on an integer array is guaranteed to do at least one swap.

False (textbook section 8.3)

24. Write a function which takes an array of ints and size of array as parameters, and returns the maximum value in the array.  You do not need to demonstrate calling this function from main().  It must have the following signature:

int findMax(const int array[], int size);
{
	int max = array[0];
	for (int i = 1; i < size; i++)
	{
		if (array[i] > max)
		{
			max = array[i];
		}
	}
	return max;
}

		

ACTUAL MIDTERM QUESTION

19.

void timer(int num)
{    
	int seconds = 0; // initialize counter for seconds
	while (num || seconds)
	{
		cout << num << ":" << seconds << endl;
		sleepytime();

		if (num && !seconds) // conditional when seconds = 0 but minutes is nonzero
		{
			num--;
			seconds = 59;
		}

		else // conditional for when when both num and seconds are nonzero
		{
			seconds--;
		}
	}
    cout << "0:0" << endl; // Print 0:0 at the end of the countdown
	ringAlarm();
}	


20.

void lucky()
{
	ifstream inputFile;
	int number; // initialize value for file reading
	bool lucky = false; // intialize boolean for if "7" is found

	inputFile.open("cards.txt");

    if (!inputFile) // error handling
	{
        cout << "Error opening file." << endl;
        return;
	}

	while (inputFile >> number)
	{
		if (number == 7)
		{
			lucky = true;
			break; // exit loop if at least one "7" is found
		}
	}
	inputFile.close();

	if (lucky)
	{
		cout << "Lucky 7!" << endl;
	}

	else
	{
		cout << "Better luck next time!" << endl;
	}
}