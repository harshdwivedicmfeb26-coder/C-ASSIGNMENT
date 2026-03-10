#include <iostream>
using namespace std;

class Student
{
private:
    int rollNo;
    string name;
    float marks;

public:

    // Default constructor
    Student()
    {
        rollNo = 0;
        name = "None";
        marks = 0;
    }

    // Parameterized constructor
    Student(int r, string n, float m)
    {
        rollNo = r;
        name = n;
        marks = m;
    }

    // Constructor using this pointer
    Student(int rollNo, string name, float marks, int x)
    {
        this->rollNo = rollNo;
        this->name = name;
        this->marks = marks;
    }

    void printDetails()
    {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
        cout << endl;
    }
};

int main()
{
    Student s1;                       // default constructor
    Student s2(1, "Aman", 85);        // parameterized constructor
    Student s3(2, "Riya", 90, 0);     // constructor using this->

    s1.printDetails();
    s2.printDetails();
    s3.printDetails();

    return 0;
}