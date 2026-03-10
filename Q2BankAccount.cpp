#include <iostream>
#include <string>
using namespace std;

class BankAccount {
int accountnumber;
string accountholdername;
double balance;

public :
    void setaccountnumber(int acc){
        accountnumber = acc;
    }
    int getaccountnumber (){
        return accountnumber;
    }

    void setaccountholdername(string s){
        accountholdername = s;
    }
    string getaccountholdername(){
        return accountholdername;
    }
    void setbalance(double c){
        balance=c;
    }
    double getbalance (){
        return balance;
    }
int deposit(int d){
    balance = balance + d;
    cout<<"\nDeposit Successful \n Updated Balance : "<<balance;
    return balance;
}
int withdraw(int w){ 
    balance = balance - w;
    cout<<"\nwithdrawal Successful \n Updated Balance : "<<balance;
    return balance;
}
void display(){
    cout<<accountholdername<<endl;
    cout<<accountnumber<<endl;
    cout<<balance<<endl;
}
};
int main(){
    BankAccount b1;
int choice;
int deposit;
int withdraw;
int accountnumber;
double balance;
string accountholdername;
    cout<<"Enter Your Name";
    cin>>accountholdername;
   b1.setaccountholdername(accountholdername);
    cout<<"Enter Bank Account Number";
    cin>>accountnumber;
    b1.setaccountnumber(accountnumber);
    cout<<"Enter Your Current Balance";
    cin>>balance;
     b1.setbalance(balance);
    cout<<"\n 1. Deposit Money into Existing Account \n 2. Withdraw money from an existing account\n 3. Display the account details\n 4. Exit the Program\n";
    cin>>choice;
        switch (choice){
            case 1 :
               cout<<"Enter the Money You want to deposit";
               cin >>deposit;
               b1.deposit(deposit);
                break;
            case 2 :
                cout<<"enter the money you want to withdraw";
                cin>>withdraw;
                b1.withdraw(withdraw);
            break;
            case 3 :
                b1.display();
            break;
                case 4 :
                break; 
            default :
                cout<<"INVALID";
            break;
        }
}
