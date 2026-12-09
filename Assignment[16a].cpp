#include <iostream>
#include <string>
using namespace std;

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

    void display()
    {
        cout << "\nPerson Name: " << name;
        cout << "\nPerson Age: " << age << endl;
    }
};

class Student : public Person
{
    int rollNo;
    float marks;

public:
   
    Student()
    {
        rollNo = 0;
        marks = 0;
    }

    
    Student(string n, int a, int r, float m) : Person(n, a)
    {
        rollNo = r;
        marks = m;
    }

 
    void display()
    {
        cout << "\nStudent Name: " << name;
        cout << "\nStudent Age: " << age;
        cout << "\nRoll No: " << rollNo;
        cout << "\nMarks: " << marks << endl;
    }
};

int main()
{
    Person p1("Amit", 40);
    Student s1("Rahul", 18, 101, 85.5);

    cout << "Base Class Function:";
    p1.display();

    cout << "\nDerived Class Function (Overridden):";
    s1.display();

    cout << "\nCalling Base Class Function using Derived Object:";
    s1.Person::display();

    return 0;
}
