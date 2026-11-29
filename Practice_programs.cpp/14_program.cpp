//Abstract Class and Runtime Polymorphism to Calculate Rectangle and Square Areas
#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void area() = 0;
};

class Rectangle : public Shape
{
    int length, breadth;

public:
    Rectangle(int l, int b)
    {
        length = l;
        breadth = b;
    }

    void area()
    {
        cout << "Rectangle Area = "
             << length * breadth << endl;
    }
};

class Square : public Shape
{
    int side;

public:
    Square(int s)
    {
        side = s;
    }

    void area()
    {
        cout << "Square Area = "
             << side * side << endl;
    }
};

int main()
{
    Rectangle r(10, 5);
    Square s(4);

    Shape *ptr;

    ptr = &r;
    ptr->area();

    ptr = &s;
    ptr->area();

    return 0;
}