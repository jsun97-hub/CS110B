// Assignment 13: IntCollection class implementation
// CS 110B Jeffrey Sun
// 24 November 2024

#include "IntCollection.h"
#include <iostream>
using namespace std;

IntCollection::IntCollection()
{
  //initialize member data to reflect an empty IntCollection
  cout << "In the default constructor!" << endl;
  size = capacity = 0;
  data = nullptr;
}

IntCollection::~IntCollection()
{
  //de-initilaze member data to free up memory and prevent memory leak
  delete [] data;
  data = nullptr;
  cout << "In the destructor!" << endl;
}

IntCollection::IntCollection(const IntCollection &c)
{
  //initialize member data for a separate instance of IntCollection (that should be empty) using this copy constructor
  cout << "In the copy constructor!" << endl;
  size = c.size;
  capacity = c.capacity;
  data = new int[size];
  for (int i = 0; i < capacity; i++)
  {
    data[i] = c.data[i];
  }
}

void IntCollection::addCapacity()
{
  //create a new, bigger buffer, copy the current data to it, delete 
  //the old buffer, and point our data pointer to the new buffer
  //
  //note: there is a more efficient way to do this using the C 
  //memory management function realloc(), but that is beyond the 
  //scope of our course
  cout << "Executing addCapacity!" << endl;
  int *newData;
  capacity += CHUNK_SIZE;
  newData = new int[capacity];
  for (int i=0; i<size; i++)
    newData[i] = data[i];
  delete [] data;
  data = newData;
}

void IntCollection::add(int value)
{  
  //first, allocate more memory if we need to
  if (size == capacity)
    addCapacity();

  //now, add the data to our array and increment size
  data[size++] = value;
}

int IntCollection::get(int index)
{  
  if (index<0 || index>=size)
  {
  	cout << "ERROR: get() trying to access index out of range.\n";
  	exit(1);
  }

  return data[index];
}

int IntCollection::getSize()
{
	return size;
}

IntCollection& IntCollection::operator=(const IntCollection &c)
{
  if (this == &c) //first, check to see if the current object is referencing itself
  {
    return *this; //if it is referencing itself, exit function early and return itself
  }
  size = c.size; //if it is not referencing itself, being copying reference member variables,
  capacity = c.capacity;
  delete [] data; //need to delete because we are overwriting, not copying into an empty instance like with the copy constructor
  data = new int[size];
  for (int i = 0; i < size; i++)
  {
    data[i] = c.data[i];
  }
  return *this; //enables this function to return a dereferenced pointer (to THIS current object), giving access to the values of the original input reference and thus enabling chaining as well
}

bool IntCollection::operator==(const IntCollection &c)
{
  if (size != c.size) //first, quick check to see if the sizes are the same
  {
    return false;
  }
  for (int i = 0; i < size; i++) //check each element of data array for equality
  {
    if (data[i] != c.data[i])
    {
      return false;
    }
  }
  return true;
}

IntCollection& IntCollection::operator<<(int value)
{
    //first, allocate more memory if we need to
  if (size == capacity)
    addCapacity();

  //now, add the data to our array and increment size
  data[size++] = value;
  return *this;
}