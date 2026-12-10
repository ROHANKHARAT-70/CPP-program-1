#include <iostream>
#include <string>
using namespace std;

// Abstract class
class Shape
{
public:
    virtual void calculateArea() = 0;   // Pure virtual function
    virtual void display() = 0;
};

class Rectangle : public Shape
{
    float length, breadth, area;

public:
    Rectangle()
    {
        length = 0;
        breadth = 0;
        area = 0;
    }

    // this pointer used to separate parameter and data member names
    void setData(float length, float breadth)
    {
        this->length = length;
        this->breadth = breadth;
    }

    void calculateArea()
    {
        area = length * breadth;
    }

    void display()
    {
        cout << "\nLength: " << length;
        cout << "\nBreadth: " << breadth;
        cout << "\nArea of Rectangle: " << area << endl;
    }

    // Returning this pointer
    Rectangle* getObject()
    {
        return this;
    }
};

class Circle : public Shape
{
    float radius, area;

public:
    Circle(float r)
    {
        radius = r;
        area = 0;
    }

    void calculateArea()
    {
        area = 3.14 * radius * radius;
    }

    void display()
    {
        cout << "\nRadius: " << radius;
        cout << "\nArea of Circle: " << area << endl;
    }
};

int main()
{
    // Pointer to object
    Rectangle *r = new Rectangle();
    r->setData(10, 5);
    r->calculateArea();

    cout << "Rectangle (pointer to object):";
    r->display();

    cout << "\nAddress using this pointer: " << r->getObject();
    cout << "\nAddress of pointer object:  " << r << endl;

    // Base class pointer to derived object
    Shape *s;
    Circle c1(7);
    s = &c1;
    s->calculateArea();

    cout << "\nCircle (abstract class pointer):";
    s->display();

    delete r;
    return 0;
}