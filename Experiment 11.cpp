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
};

// Virtual inheritance avoids duplicate Person copy
class Teacher : virtual public Person
{
protected:
    string subject;

public:
    Teacher(string s)
    {
        subject = s;
    }

    void display()
    {
        cout << "\nTeacher Subject: " << subject << endl;
    }
};

class Student : virtual public Person
{
protected:
    int rollNo;

public:
    Student(int r)
    {
        rollNo = r;
    }

    void display()
    {
        cout << "\nStudent Roll No: " << rollNo << endl;
    }
};

class TeachingAssistant : public Teacher, public Student
{
public:
    TeachingAssistant(string n, int a, string s, int r) : Person(n, a), Teacher(s), Student(r)
    {
    }

    void show()
    {
        cout << "\nName: " << name;
        cout << "\nAge: " << age;

        // Ambiguity resolved using scope resolution operator
        Teacher::display();
        Student::display();
    }
};

int main()
{
    TeachingAssistant ta("Rahul", 22, "C++", 101);

    cout << "Hybrid Inheritance:";
    ta.show();

    cout << "\nCalling using object with scope resolution:";
    ta.Teacher::display();
    ta.Student::display();

    return 0;
}
