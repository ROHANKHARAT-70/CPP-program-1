#include <iostream>
using namespace std;

template <class T>
T minimum(T a, T b, T c)
{
    T min = a;

    if (b < min)
    {
        min = b;
    }

    if (c < min)
    {
        min = c;
    }

    return min;
}

int main()
{
    int i1 = 15, i2 = 8, i3 = 22;
    float f1 = 4.5, f2 = 9.2, f3 = 1.7;

    cout << "Integer Values: " << i1 << ", " << i2 << ", " << i3;
    cout << "\nMinimum Integer: " << minimum(i1, i2, i3);

    cout << "\n\nFloat Values: " << f1 << ", " << f2 << ", " << f3;
    cout << "\nMinimum Float: " << minimum(f1, f2, f3) << endl;

    return 0;
}
