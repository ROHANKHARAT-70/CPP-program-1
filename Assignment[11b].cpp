#include <iostream>
using namespace std;

template <class T>
T maximum(T a, T b)
{
    if (a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

int main()
{
    int i1 = 25, i2 = 40;
    float f1 = 12.5, f2 = 8.3;

    cout << "Integer Values: " << i1 << " and " << i2;
    cout << "\nMaximum Integer: " << maximum(i1, i2);

    cout << "\n\nFloating Values: " << f1 << " and " << f2;
    cout << "\nMaximum Float: " << maximum(f1, f2) << endl;

    return 0;
}
