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

template <class T>
T minimum(T a, T b)
{
    if (a < b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

template <class T>
void swapValues(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

int main()
{
    int i1 = 25, i2 = 40;
    float f1 = 12.5, f2 = 8.3;

    cout << "Integer Values: " << i1 << " and " << i2;
    cout << "\nMaximum: " << maximum(i1, i2);
    cout << "\nMinimum: " << minimum(i1, i2);

    swapValues(i1, i2);
    cout << "\nAfter Swap: " << i1 << " and " << i2 << endl;

    cout << "\nFloat Values: " << f1 << " and " << f2;
    cout << "\nMaximum: " << maximum(f1, f2);
    cout << "\nMinimum: " << minimum(f1, f2);

    swapValues(f1, f2);
    cout << "\nAfter Swap: " << f1 << " and " << f2 << endl;

    return 0;
}