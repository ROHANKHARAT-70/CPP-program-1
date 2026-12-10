#include <iostream>
#include <string>
using namespace std;

// Single Inheritance
class Person
{
protected:
    string name;
    int age;

public:
    Person()
    {
        name = "Unknown";
        age = 0;
    }

    Person(string n, int a)
    {
        name = n;
        age = a;
    }
};

class Student : public Person
{
    int rollNo;
    float marks;

public:
    Student(string n, int a, int r, float m) : Person(n, a)
    {
        rollNo = r;
        marks = m;
    }

    void display()
    {
        cout << "\nStudent Name: " << name;
        cout << "\nAge: " << age;
        cout << "\nRoll No: " << rollNo;
        cout << "\nMarks: " << marks << endl;
    }
};

// Multilevel Inheritance
class Vehicle
{
protected:
    string company;

public:
    Vehicle()
    {
        company = "Unknown";
    }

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
    int batteryCapacity;

public:
    ElectricCar(string c, string m, int b) : Car(c, m)
    {
        batteryCapacity = b;
    }

    void display()
    {
        cout << "\nCompany: " << company;
        cout << "\nModel: " << model;
        cout << "\nBattery Capacity: " << batteryCapacity << " kWh" << endl;
    }
};

int main()
{
    cout << "Single Inheritance:";
    Student s1("Rahul", 18, 101, 85.5);
    s1.display();

    cout << "\nMultilevel Inheritance:";
    ElectricCar e1("Tata", "Nexon EV", 40);
    e1.display();

    return 0;
}
