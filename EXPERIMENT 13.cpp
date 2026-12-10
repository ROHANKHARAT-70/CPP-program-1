#include <iostream>
using namespace std;

// Function Overloading
class Calculator
{
public:
    int add(int a, int b)
    {
        return a + b;
    }

    float add(float a, float b)
    {
        return a + b;
    }

    int add(int a, int b, int c)
    {
        return a + b + c;
    }
};

// Operator Overloading
class Distance
{
    int feet, inches;

public:
    Distance()
    {
        feet = 0;
        inches = 0;
    }

    Distance(int f, int i)
    {
        feet = f;
        inches = i;
    }

    Distance operator+(Distance d)
    {
        Distance temp;
        temp.feet = feet + d.feet;
        temp.inches = inches + d.inches;

        if (temp.inches >= 12)
        {
            temp.feet = temp.feet + temp.inches / 12;
            temp.inches = temp.inches % 12;
        }
        return temp;
    }

    void display()
    {
        cout << "\nFeet: " << feet;
        cout << "\nInches: " << inches << endl;
    }
};

int main()
{
    Calculator c;

    cout << "Function Overloading:";
    cout << "\nAdd (int, int): " << c.add(10, 20);
    cout << "\nAdd (float, float): " << c.add(2.5f, 3.5f);
    cout << "\nAdd (int, int, int): " << c.add(1, 2, 3) << endl;

    Distance d1(5, 8), d2(3, 7), d3;
    d3 = d1 + d2;

    cout << "\nOperator Overloading:";
    cout << "\nDistance 1:";
    d1.display();
    cout << "Distance 2:";
    d2.display();
    cout << "Sum of Distances:";
    d3.display();

    return 0;
}