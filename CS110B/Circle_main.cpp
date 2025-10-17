// This program uses the Circle class, which is declared in the Circle.h file.
// The member Circle Class's member functions are defined in the Circle.cpp file.
// This program should be compiled with those files in a project.

#include <iostream>
#include "Circle.h" // Needed for Circle class
using namespace std;

int main()
{
    const double pi = 3.14159;

    // Instantiate circle with cake and initialize x, y, and radius
    Circle cake;
    double cakeX;
    double cakeY;
    double cakeRadius;

    // Create pointer variable for accessing class/maniupulating data
    Circle *circlePtr = &cake;

    // Get cake circle's length and width from the user
    cout << "What is the x-coordinate of your cake? ";
    cin >> cakeX;
    cout << "What is the y-coordinate of your cake? ";
    cin >> cakeY;
    cout << "What is the radius of your cake? ";
    cin >> cakeRadius;

    // Use circlePtr to set x, y, and radius for cake
    circlePtr -> setX(cakeX);
    circlePtr -> setY(cakeY);
    circlePtr -> setRadius(cakeRadius);

    // Verify if the area of this cake is calculated correctly
    if (pi * cakeRadius * cakeRadius == circlePtr -> getArea())
    {
        cout << "The x-coordinate of the cake is: " << circlePtr -> getX() << endl;
        cout << "The y-coordinate of the cake is: " << circlePtr -> getY() << endl;
        cout << "The radius of the cake is: " << circlePtr -> getRadius() << endl;
        cout << "The area of the cake is: " << circlePtr -> getArea() << endl;
    }
    else
    {
        cout << "The area of this circle was not calculated correctly. Please check input value and code." << endl;
    }

    // Instantiate new Circle, cookie
    Circle cookie;
    double cookieX;
    double cookieY;
    double cookieRadius;

    // Point pointer towards cookie instead of cake
    circlePtr = &cookie;

    // Get cookie circle's length and width from the user
    cout << "What is the x-coordinate of your cookie? ";
    cin >> cookieX;
    cout << "What is the y-coordinate of your cookie? ";
    cin >> cookieY;
    cout << "What is the radius of your cookie? ";
    cin >> cookieRadius;

    // Use circlePtr to set x, y, and radius for cookie
    circlePtr -> setX(cookieX);
    circlePtr -> setY(cookieY);
    circlePtr -> setRadius(cookieRadius);

    // Verify if the area of this cookie is calculated correctly
    if (pi * cookieRadius * cookieRadius == circlePtr -> getArea())
    {
        cout << "The x-coordinate of the cookie is: " << circlePtr -> getX() << endl;
        cout << "The y-coordinate of the cookie is: " << circlePtr -> getY() << endl;
        cout << "The radius of the cookie is: " << circlePtr -> getRadius() << endl;
        cout << "The area of the cookie is: " << circlePtr -> getArea() << endl;
    }
    else
    {
        cout << "The area of this circle was not calculated correctly. Please check input value and code." << endl;
    }

    // Check if the center of cookie is within cookie
    if (circlePtr -> containsPoint(circlePtr -> getX(), circlePtr -> getY()))
    {
        cout << "The center of cookie is within cookie." << endl;
    }
    else
    {
        cout << "The inputted point is NOT  within the cookie. Please check your input and the code." << endl;
    }

    // Initialize secondary pointer
    Circle *circlePtr2 = &cake;

    // Check if the center of cake is within cookie
    if (circlePtr -> containsPoint(circlePtr2 -> getX(), circlePtr2 -> getY()))
        {
        cout << "The center of the cake is within the cookie." << endl;
    }
    else
    {
        cout << "The center of the cake is NOT within the cookie." << endl;
    }

    return 0;    
}

/* Sample Output

[jsun97@hills ~]$ ./a.out
What is the x-coordinate of your cake? 2
What is the y-coordinate of your cake? 3
What is the radius of your cake? 4
The x-coordinate of the cake is: 2
The y-coordinate of the cake is: 3
The radius of the cake is: 4
The area of the cake is: 50.2654
What is the x-coordinate of your cookie? 2
What is the y-coordinate of your cookie? 10
What is the radius of your cookie? 6
The x-coordinate of the cookie is: 2
The y-coordinate of the cookie is: 10
The radius of the cookie is: 6
The area of the cookie is: 113.097
The center of cookie is within cookie.
The center of the cake is NOT within the cookie.
[jsun97@hills ~]$ ./a.out
What is the x-coordinate of your cake? 2
What is the y-coordinate of your cake? 3
What is the radius of your cake? 4
The x-coordinate of the cake is: 2
The y-coordinate of the cake is: 3
The radius of the cake is: 4
The area of the cake is: 50.2654
What is the x-coordinate of your cookie? 2
What is the y-coordinate of your cookie? 4
What is the radius of your cookie? 10
The x-coordinate of the cookie is: 2
The y-coordinate of the cookie is: 4
The radius of the cookie is: 10
The area of the cookie is: 314.159
The center of cookie is within cookie.
The center of the cake is within the cookie.
[jsun97@hills ~]$


*/