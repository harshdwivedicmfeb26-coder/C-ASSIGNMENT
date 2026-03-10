#include <iostream>
#include <string>
using namespace std;

class Student {
private :
    string name;
    int rollnumber;
    float marks;
    string grade;

public :
    void setname ()
    {
        cout << "Enter Name: ";
        cin >> name;   
    
    }
    string getname()
    {
        return name;
    }
        void setrollnumber()
    {
        cout << "Enter Roll Number: ";
        cin >> rollnumber;
    }
    int getrollnumber()
    {
        return rollnumber;
    }


   void setmarks ()
    {
        cout << "Enter Your Marks : ";
        cin >> marks;
        
    }
    float getmarks()
    {
        return marks;
    }

        string getgrade()
    {
        calculateGrade();
        return grade;
    }
    string calculateGrade()
    {
        if (marks>=90 && marks <=100)
            grade = "A";
           
        
        else if (marks >=80 && marks <=89)
            grade = "B";
            
        
        else if (marks >=70 && marks<=79)
            grade = "C";
            
        
        else if (marks >=60 && marks <= 69)
            grade = "D";
            
        
        else if (marks <=59)
            grade = "F";
            
        
        else
            cout << "INVALID\n";
        
        return grade;
    }

    void display()
    {
        cout << "Name : " << name << endl;
        cout << "Roll Number : " << rollnumber << endl;
        cout << "Marks : " << marks << endl;
        calculateGrade();
        cout << "GRADE : " << grade;
       

    }
};
int main ()
{
    Student S1;
    
    int choice;
    cout << "\n1. Accept Information";
    cout << "\n2. Display Information";
    cout << "\n3. Calculate Grade";
    cout << "\n4. Exit";
    cin >> choice; 
    if(choice == 1) {
            S1.setname();
            S1.setrollnumber();
            S1.setmarks();
            cout << "\n2. Display Information";
            cout << "\n3. Calculate Grade";
            cout << "\n4. Exit \n";
            cin >> choice;

            switch(choice)
            {   
                case 2 :
                    S1.display ();
                    break;
                case 3 :
                      cout << "GRADE : " << S1.getgrade();
                    break;
                case 4 :
                    break;
                default :
                    cout <<"INVALID";
             }
            }else { 
        cout << "information not provided";
    }
}