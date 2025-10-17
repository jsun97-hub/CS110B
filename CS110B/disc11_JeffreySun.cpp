    // 11 - Graded Discussion - Rectangle improved
    // Jeffrey Sun - CS 110B
    // 10 Novemeber 2024

    #include <iostream>
    #include <cstring>
    using namespace std;

    // Define Rectangle as per assignment guidelines
    class Rectangle
    {
    private:
        double width;
        double length;
        char *name;
        void initName(char *n) // Inline implementation of initName()
            { 
                name = new char[strlen(n) + 1];
                strcpy(name,n);
            }
    public:
        //constructors
        Rectangle(); // Implemented outside of class definition
        Rectangle(double,
                double,
                char*); // Implemented outside of class definition
        //destructor
        ~Rectangle(); // Implemented outside of class definition
        void setWidth(double w) // Inline implementation of setWidth()
            { width = w;}
        void setLength(double l) // Inline implementation of setLength()
            { length = l;}
        // void setWidth(char *); // I think this member function is a typo?
        // void setLength(char *); // I think this member function is a typo?
        void setName(char *n) // Inline implementation of setName()
            { 
                delete [] name; // Free existing memory for name in case setName is used multiple times in main()
                initName(n);
            }
        double getWidth() const // Inline implementation of getWidth()
            { return width;}
        double getLength() const // Inline implementation of getLength()
            { return length;}
        double getArea() const // Inline member function for getArea()
            { return width * length;} 
        void printName() const // Inline implementation of printName()
            { cout << name; }
    };

    // Implementation of Rectangle constructors and destructor
    Rectangle::Rectangle()
    {
        cout << "Welcome to the constructor!\n"; // Output statement to check if the constructor is compiling as intended
        width = length = 0;
        name = nullptr;
    }

    Rectangle::Rectangle(double w, double l, char *n)
    {
        cout << "Welcome to the constructor!\n"; // Output statement to check if the constructor is compiling as intended
        width = w;
        length = l;
        initName(n);
    }

    Rectangle::~Rectangle()
    {
        cout << "Welcome to the destructor!\n"; // Output statement to check if the destructor is compiling as intended
        delete [] name;
        name = nullptr;
    }

int main()
{
    // "Demonstrate your class works with a main() function that instantiates an array of three Rectangle objects, one for each room of a house, using the initializer list below."
    Rectangle house[] = { Rectangle(10, 12, "Kitchen"),
                          Rectangle(20, 20, "Bedroom"),
                          Rectangle(8, 12, "Offce") };

    // "Then, use your setName() function to fix the name of “Offce” to “Office”."
    char fixTypo[] = "Office";
    house[2].setName(fixTypo);

    // "Finally, tell the user the name and area of each room, and the name of the room with the largest area."
    const int size = sizeof(house) / sizeof(Rectangle); // Dynamically determine size of house
    double maxArea = 0; 
    int largestRoomIndex = 0;

    for (int i = 0; i < size; i++)
    {
        cout << "The ";
        house[i].printName();
        cout << " has an area of: " << house[i].getArea() << endl;

        if (house[i].getArea() > maxArea)
        {
            maxArea = house[i].getArea();
            largestRoomIndex = i;
        }
    }
    cout << "The room with the largest area is: ";
    house[largestRoomIndex].printName();
    cout << endl;
    
    return 0;
}

/* Sample Output

[jsun97@hills ~]$ ./a.out
Welcome to the constructor!
Welcome to the constructor!
Welcome to the constructor!
The Kitchen has an area of: 120
The Bedroom has an area of: 400
The Office has an area of: 96
The room with the largest area is: Bedroom
Welcome to the destructor!
Welcome to the destructor!
Welcome to the destructor!
[jsun97@hills ~]$

*/