#include <iostream>
#include <string>
using namespace std;

class Person
{
protected:
    string name;

public:
    Person(string n)
    {
        name = n;
    }
};

class Student : public Person
{
    int rollNo;

public:
    Student(string n, int r) : Person(n)
    {
        rollNo = r;
    }

    void display()
    {
        cout << "\nStudent Name: " << name;
        cout << "\nRoll No: " << rollNo << endl;
    }
};

class Vehicle
{
protected:
    string company;

public:
    Vehicle(string c)
    {
        company = c;
    }
};

class Car : public Vehicle
{
protected:
    string model;

public:
    Car(string c, string m) : Vehicle(c)
    {
        model = m;
    }
};

class ElectricCar : public Car
{
    int battery;

public:
    ElectricCar(string c, string m, int b) : Car(c, m)
    {
        battery = b;
    }

    void display()
    {
        cout << "\nCompany: " << company;
        cout << "\nModel: " << model;
        cout << "\nBattery: " << battery << " kWh" << endl;
    }
};

int main()
{
    Student s1("Rahul", 101);
    s1.display();

    ElectricCar e1("Tata", "Nexon EV", 40);
    e1.display();

    return 0;
}
