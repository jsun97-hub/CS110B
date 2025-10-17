// Specification file for the Circle class.
#ifndef CIRCLE_H
#define CIRCLE_H

// Circle class declaration

class Circle
{
    // Allocate private member variables to be encapsulated
    private:
    double x;
    double y;
    double r;

    // Allocate accessor functions that are accessible outside of the class
    public:
    void setX(double value);
    void setY(double value);
    void setRadius(double value);
    double getX() const;
    double getY() const;
    double getRadius() const;
    double getArea() const;
    bool containsPoint(double xValue, double yValue) const;
};

#endif