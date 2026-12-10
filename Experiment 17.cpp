#include <iostream>
using namespace std;

template <class T>
class Calculator
{
    T a, b, sum, larger;

public:
    // Default Constructor
    Calculator()
    {
        a = 0;
        b = 0;
        sum = 0;
        larger = 0;
    }

    // Parameterized Constructor
    Calculator(T x, T y)
    {
        a = x;
        b = y;
    }

    void calculate()
    {
        sum = a + b;

        if (a > b)
        {
            larger = a;
        }
        else
        {
            larger = b;
        }
    }

    void display()
    {
        cout << "\nFirst Value: " << a;
        cout << "\nSecond Value: " << b;
        cout << "\nSum: " << sum;
        cout << "\nLarger Value: " << larger << endl;
    }
};

int main()
{
    Calculator<int> c1(20, 35);
    Calculator<float> c2(7.5, 2.5);

    c1.calculate();
    c2.calculate();

    cout << "Calculator with Integer:";
    c1.display();

    cout << "\nCalculator with Float:";
    c2.display();

    return 0;
}