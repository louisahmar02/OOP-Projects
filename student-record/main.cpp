// Student Record: a simple class with private data and public functions.
#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    string name;
    int rollNumber;
    double marks;

public:
    Student(string n, int r, double m)
    {
        name = n;
        rollNumber = r;
        marks = m;
    }

    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Marks: " << marks << endl;
    }

    bool isPassed()
    {
        return marks >= 50;
    }
};

int main()
{
    Student s1("Ali", 101, 85.5);
    s1.display();
    cout << "Result: " << (s1.isPassed() ? "Pass" : "Fail") << endl;
    return 0;
}
