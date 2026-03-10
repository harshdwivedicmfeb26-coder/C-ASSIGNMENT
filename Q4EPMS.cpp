#include <iostream>
#include <vector>
using namespace std;

class Employee {
private:
    int empID;
    string empName;
    double empSalary;

public:
    void setID(int id){
        empID = id;
    }

    int getID(){
        return empID;
    }

    void setName(string name){
        empName = name;
    }

    string getName(){
        return empName;
    }

    void setSalary(double salary){
        empSalary = salary;
    }

    double getSalary(){
        return empSalary;
    }

    double calculateGrossSalary(){
        double bonus = 0;

        if(empSalary <= 5000)
            bonus = 0.10 * empSalary;
        else if(empSalary <= 10000)
            bonus = 0.15 * empSalary;
        else
            bonus = 0.20 * empSalary;

        return empSalary + bonus;
    }

    void displayEmployeeDetails(){
        cout << "ID: " << empID << endl;
        cout << "Name: " << empName << endl;
        cout << "Salary: " << empSalary << endl;
        cout << "Gross Salary: " << calculateGrossSalary() << endl;
    }
};

bool idExists(vector<Employee> &empList, int id){
    for(int i=0;i<empList.size();i++){
        if(empList[i].getID()==id)
            return true;
    }
    return false;
}

int main(){

    vector<Employee> empList;
    int choice;

    while(true){

        cout << "\n1. Add Employee\n";
        cout << "2. Calculate Gross Salary\n";
        cout << "3. Display Employee Details\n";
        cout << "4. Update Employee\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if(choice==1){

            Employee e;
            int id;
            string name;
            double salary;

            cout << "Enter ID: ";
            cin >> id;

            if(idExists(empList,id)){
                cout << "Employee ID must be unique\n";
                continue;
            }

            cout << "Enter Name: ";
            cin >> name;

            cout << "Enter Salary: ";
            cin >> salary;

            e.setID(id);
            e.setName(name);
            e.setSalary(salary);

            empList.push_back(e);
        }

        else if(choice==2){

            int id;
            cout << "Enter Employee ID: ";
            cin >> id;

            for(int i=0;i<empList.size();i++){
                if(empList[i].getID()==id){
                    cout << "Gross Salary: "
                         << empList[i].calculateGrossSalary() << endl;
                }
            }
        }

        else if(choice==3){

            int id;
            cout << "Enter Employee ID: ";
            cin >> id;

            for(int i=0;i<empList.size();i++){
                if(empList[i].getID()==id){
                    empList[i].displayEmployeeDetails();
                }
            }
        }

        else if(choice==4){

            int id;
            cout << "Enter Employee ID: ";
            cin >> id;

            for(int i=0;i<empList.size();i++){
                if(empList[i].getID()==id){

                    string name;
                    double salary;

                    cout << "Enter New Name: ";
                    cin >> name;

                    cout << "Enter New Salary: ";
                    cin >> salary;

                    empList[i].setName(name);
                    empList[i].setSalary(salary);
                }
            }
        }

        else if(choice==5){
            break;
        }
    }

    return 0;
}