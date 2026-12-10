#include <iostream>
#include <string>
using namespace std;

// Multiple Inheritance
class PersonalDetails
{
protected:
    int id;
    string name;

public:
    PersonalDetails()
    {
        id = 0;
        name = "Unknown";
    }

    PersonalDetails(int i, string n)
    {
        id = i;
        name = n;
    }
};

class SalaryDetails
{
protected:
    float salary, bonus, totalSalary;

public:
    SalaryDetails()
    {
        salary = 0;
        bonus = 0;
        totalSalary = 0;
    }

    SalaryDetails(float s, float b)
    {
        salary = s;
        bonus = b;
    }
};

class Employee : public PersonalDetails, public SalaryDetails
{
public:
    Employee()
    {
    }

    Employee(int i, string n, float s, float b) : PersonalDetails(i, n), SalaryDetails(s, b)
    {
    }

    void calculate()
    {
        totalSalary = salary + bonus;
    }

    void display()
    {
        cout << "\nEmployee ID: " << id;
        cout << "\nEmployee Name: " << name;
        cout << "\nSalary: " << salary;
        cout << "\nBonus: " << bonus;
        cout << "\nTotal Salary: " << totalSalary << endl;
    }
};

// Hierarchical Inheritance
class Shape
{
public:
    void showShape()
    {
        cout << "\nThis is a Shape" << endl;
    }
};

class Circle : public Shape
{
    float radius, area;

public:
    Circle(float r)
    {
        radius = r;
        area = 0;
    }

    void calculate()
    {
        area = 3.14 * radius * radius;
    }

    void display()
    {
        cout << "Radius: " << radius;
        cout << "\nArea of Circle: " << area << endl;
    }
};

class Rectangle : public Shape
{
    float length, breadth, area;

public:
    Rectangle(float l, float b)
    {
        length = l;
        breadth = b;
        area = 0;
    }

    void calculate()
    {
        area = length * breadth;
    }

    void display()
    {
        cout << "Length: " << length;
        cout << "\nBreadth: " << breadth;
        cout << "\nArea of Rectangle: " << area << endl;
    }
};

int main()
{
    cout << "Multiple Inheritance:";
    Employee e1(101, "Rahul", 30000, 5000);
    e1.calculate();
    e1.display();

    cout << "\nHierarchical Inheritance:";
    Circle c1(5);
    Rectangle r1(10, 4);

    c1.showShape();
    c1.calculate();
    c1.display();

    r1.showShape();
    r1.calculate();
    r1.display();

    return 0;
}