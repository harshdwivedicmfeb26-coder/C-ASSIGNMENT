#include <iostream>
using namespace std;
#include <string>
class tollbooth {
int totalcars = 0;
double totalrevenue = 0;
public :
    void settotalcars(int C){
        totalcars = C;
    }
    int gettotalcars(){
        return totalcars;
    }
    void settotalrevenue(double R){
    totalrevenue = R;
    }
    double gettotalrevenue(){
        return totalrevenue;
    }
    
    void reset(){
        totalcars = 0;
        totalrevenue = 0;
    }
    void vehicalpayingtoll (int vehicletype){
        switch(vehicletype){
            case 1 :
                cout <<"\nStandard Car : Pay Rs 180\n";
                totalrevenue = totalrevenue + 180;
                totalcars++;
                break;
            case 2 :
                cout<<"\nTruck : Pay Rs 300\n";
                totalrevenue = totalrevenue + 300;
                totalcars++;
                break;
            case 3 :
                cout<<"\nBUS : Pay Rs 350\n";
                totalrevenue = totalrevenue + 350;
                totalcars++;
                break;
            default :
                cout <<"\nINVALID\n";
                break;          
        }       
        }
    };

int main(){
    tollbooth t1;
    int choice;
    do {
        cout<<"\n 1. Add a Standard car and Collect toll\n 2. Add a Truck and Collect toll\n 3. Add a Bus and Collect toll\n 4. Display total cars passed \n 5. Display total revenue collected\n 6.Reset booth statistics\n 7.EXIT\n";
        cin>>choice;  
            if (choice >=1 && choice <=3){
            t1.vehicalpayingtoll(choice);
            }
            else if (choice == 4){
                cout<<"\nTotal Cars Passed till now : \n"<<t1.gettotalcars();
            }
            else if (choice == 5) {
                cout<<"\ntotal Revenue Generated till now : \n"<<t1.gettotalrevenue();
            }
            else if (choice == 6){
                t1.reset();
            }
            else {
                cout<<"INVALID";
            }
        }
        while (choice<7);
}