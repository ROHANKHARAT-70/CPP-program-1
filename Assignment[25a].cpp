#include <iostream>
#include <string>
using namespace std;

class Animal
{
protected:
    string name;

public:
    
    Animal()
    {
        name = "Unknown";
    }

   
    Animal(string n)
    {
        name = n;
    }

    virtual void sound()
    {
        cout << "\nAnimal makes a sound" << endl;
    }
};

class Dog : public Animal
{
public:
    Dog(string n) : Animal(n)
    {
    }

    void sound()
    {
        cout << "\nName: " << name;
        cout << "\nSound: Woof Woof" << endl;
    }
};

class Cat : public Animal
{
public:
    Cat(string n) : Animal(n)
    {
    }

    void sound()
    {
        cout << "\nName: " << name;
        cout << "\nSound: Meow Meow" << endl;
    }
};

int main()
{
    Animal *a;

    Dog d1("Tommy");
    Cat c1("Kitty");

    a = &d1;
    cout << "Dog Object:";
    a->sound();

    a = &c1;
    cout << "\nCat Object:";
    a->sound();

    return 0;
}
