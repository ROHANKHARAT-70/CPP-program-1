#include <iostream>
using namespace std;

class Shape
{
public:
    // Virtual function
    virtual void area()
    {
        cout << "\nArea of Shape" << endl;
    }

    void show()
    {
        cout << "\nThis is a Shape (non-virtual function)" << endl;
    }
};

class Circle : public Shape
{
    float radius;

public:
    Circle(float r)
    {
        radius = r;
    }

    // Function overriding
    void area()
    {
        cout << "\nArea of Circle: " << 3.14 * radius * radius << endl;
    }
};

class Square : public Shape
{
    float side;

public:
    Square(float s)
    {
        side = s;
    }

    // Function overriding
    void area()
    {
        cout << "\nArea of Square: " << side * side << endl;
    }
};

int main()
{
    Shape *s;
    Circle c1(7);
    Square sq1(5);

    // Runtime polymorphism / Dynamic binding
    s = &c1;
    s->area();

    s = &sq1;
    s->area();

    // Non-virtual function uses static binding
    s->show();

    return 0;
}