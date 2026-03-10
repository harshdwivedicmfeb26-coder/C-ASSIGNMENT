#include <iostream>
using namespace std;

class Complex{
    int real, imag;

public:

    // friend declaration
    friend istream& operator>>(istream& in, Complex& c);

    void print(){
        cout << "Complex number: " << real << " + " << imag << "i" << endl;
    }
};

// operator overloading function
istream& operator>>(istream& in, Complex& c){
    cout << "Enter real part: ";
    in >> c.real;

    cout << "Enter imaginary part: ";
    in >> c.imag;

    return in;
}

int main(){

    Complex c1;

    cin >> c1;      // calls operator>>(cin, c1)

    c1.print();     // demonstrate stored values

}