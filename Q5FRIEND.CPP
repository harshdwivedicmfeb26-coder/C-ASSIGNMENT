#include <iostream>
using namespace std;

class Number;

class Inspector
{
public:
    void show(const Number &n);
};

class Number
{
private:
    int value;

public:

    Number(int v = 0)
    {
        value = v;
    }

    friend bool operator>(const Number &a, const Number &b);

    friend class Inspector;

    Number& operator++()
    {
        ++value;
        return *this;
    }

    Number operator++(int)
    {
        Number temp = *this;
        value++;
        return temp;
    }

    Number& operator=(const Number &n)
    {
        if(this != &n)
        {
            value = n.value;
        }
        return *this;
    }
};

bool operator>(const Number &a, const Number &b)
{
    return a.value > b.value;
}

void Inspector::show(const Number &n)
{
    cout << "Value : " << n.value << endl;
}

int main()
{
    Number n1(10), n2(20);

    Inspector obj;

    cout << "Initial values" << endl;
    obj.show(n1);
    obj.show(n2);

    cout << endl;

    cout << "Pre Increment (++n1)" << endl;
    ++n1;
    obj.show(n1);

    cout << endl;

    cout << "Post Increment (n1++)" << endl;
    n1++;
    obj.show(n1);

    cout << endl;

    if(n2 > n1)
        cout << "n2 is greater than n1" << endl;
    else
        cout << "n1 is greater than or equal to n2" << endl;

    return 0;
}