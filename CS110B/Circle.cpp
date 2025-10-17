// Implementation file for the Circle class.
#include "Circle.h"
#include <iostream>
#include <cstdlib> // For exit function
#include <cmath> // To use sqrt function for calculating distance between two points
using namespace std;

const double pi = 3.14159;

//***********************************************************
// setX sets the value of the member variable x. *
//***********************************************************

void Circle::setX(double value)
{
    x = value;
}

//***********************************************************
// setY sets the value of the member variable y. *
//***********************************************************

void Circle::setY(double value)
{
    y = value;
}

//***********************************************************
// setRadius sets the value of the member variable r. *
//***********************************************************

void Circle::setRadius(double value)
{
    if (value >= 0)
    {
        r = value;
    }
    else
    {
        cout << "Invalid radius\n";
        exit(EXIT_FAILURE);
    }
}

//***********************************************************
// getX returns the value in the member variable x. *
//***********************************************************

double Circle::getX() const
{
    return x;
}

//***********************************************************
// getY returns the value in the member variable y. *
//***********************************************************

double Circle::getY() const
{
    return y;
}

//***********************************************************
// getRadius returns the value in the member variable r. *
//***********************************************************

double Circle::getRadius() const
{
    return r;
}

//***********************************************************
// getArea returns the area of a circle with radius r. *
//***********************************************************

double Circle::getArea() const
{
    return pi * r * r;
}

//*************************************************************************************************************
// containsPoint determines if a coordinate is within the circle with center on (x,y) and with radius. *
//*************************************************************************************************************

bool Circle::containsPoint(double xValue, double yValue) const
{
    // Calculate distance between center of the circle and inputted x,y coordinate
    double dX = x - xValue;
    double dY = y - yValue;
    double distance = sqrt(dX * dX + dY * dY);

    // Return boolean for if the inputted coorindate is within the circle
    return (distance <= r);
}
