#include <iostream>
using namespace std;

class Shape
{
public:
    
    virtual void calculateArea() = 0;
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

    Rectangle(float l, float b)
    {
        length = l;
        breadth = b;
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
};

int main()
{
    Shape *s;
    Rectangle r1(10, 5);

    s = &r1;

    s->calculateArea();

    cout << "Rectangle Details:";
    s->display();

    return 0;
}
