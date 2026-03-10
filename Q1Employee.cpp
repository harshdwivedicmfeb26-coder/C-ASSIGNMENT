#include <iostream>
#include <string>
using namespace std;

class Employee
{
private:
    int id;
    string name;
    mutable int accessCount;

public:

    // Constructor
    Employee(int i, string n)
    {
        id = i;
        name = n;
        accessCount = 0;
    }

    // User-defined Copy Constructor (Deep Copy)
    Employee(const Employee &e)
    {
        id = e.id;
        name = e.name;
        accessCount = e.accessCount;
        cout << "User-defined Copy Constructor Called" << endl;
    }

    // Const member function
    void display() const
    {
        accessCount++;  

        cout << "Employee ID : " << id << endl;
        cout << "Employee Name : " << name << endl;
        cout << "Access Count : " << accessCount << endl;
        cout << endl;
    }
};

int main()
{
    cout << "Creating object e1" << endl;

    Employee e1(101, "Rahul");

    cout << endl;

    cout << "Calling display multiple times for e1" << endl;

    e1.display();
    e1.display();
    e1.display();

    cout << endl;
    cout << "Creating e2 using copy constructor" << endl;

    Employee e2 = e1;    

    cout << endl;
    cout << "Display e2" << endl;

    e2.display();

    cout << endl;
    cout << "Display e1 again to verify independent copy" << endl;

    e1.display();

    return 0;
}