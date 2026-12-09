#include <iostream>
using namespace std;

template <class T>
class Calculator
{
    T a, b, sum, difference;

public:

    Calculator()
    {
        a = 0;
        b = 0;
        sum = 0;
        difference = 0;
    }


    Calculator(T x, T y)
    {
        a = x;
        b = y;
    }

    void calculate()
    {
        sum = a + b;
        difference = a - b;
    }

    void display()
    {
        cout << "\nFirst Number: " << a;
        cout << "\nSecond Number: " << b;
        cout << "\nAddition: " << sum;
        cout << "\nSubtraction: " << difference << endl;
    }
};

int main()
{
    Calculator<int> c1(20, 10);
    Calculator<float> c2(7.5, 2.5);

    c1.calculate();
    c2.calculate();

    cout << "Calculator with Integer:";
    c1.display();

    cout << "\nCalculator with Float:";
    c2.display();

    return 0;
}
