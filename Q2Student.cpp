#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Student
{
private:
    int roll;
    string name;
    float marks;

public:

    // Parameterized Constructor
    Student(int r, string n, float m)
    {
        roll = r;
        name = n;
        marks = m;
        cout << "Creating Student : " << name << endl;
    }

    // Function to write student data to file
    void writeToFile(ofstream &fout)
    {
        fout << roll << " " << name << " " << marks << endl;
    }

    // Destructor
    ~Student()
    {
        cout << "Destroying student " << name << endl;
    }
};

int main()
{
    Student students[3] = {
        Student(1, "Aman", 85.5),
        Student(2, "Riya", 91.0),
        Student(3, "Karan", 78.5)
    };

    ofstream fout("students.txt");

    for(int i = 0; i < 3; i++)
    {
        students[i].writeToFile(fout);
    }

    fout.close();

    cout << endl;
    cout << "Reading file contents" << endl;

    ifstream fin("students.txt");

    int roll;
    string name;
    float marks;

    while(fin >> roll >> name >> marks)
    {
        cout << "Roll : " << roll << " Name : " << name << " Marks : " << marks << endl;
    }

    fin.close();

    return 0;
}