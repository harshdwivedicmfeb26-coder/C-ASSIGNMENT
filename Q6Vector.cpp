#include <iostream>
using namespace std;

class Vector
{
private:
    int *arr;
    int size;

public:

    Vector(int s)
    {
        size = s;
        arr = new int[size];
    }

    ~Vector()
    {
        delete[] arr;
    }

    int& operator[](int index)
    {
        return arr[index];
    }

    int operator()()
    {
        int sum = 0;
        for(int i = 0; i < size; i++)
        {
            sum += arr[i];
        }
        return sum;
    }
};

int main()
{
    Vector v(5);

    for(int i = 0; i < 5; i++)
    {
        v[i] = (i + 1) * 10;
    }

    v[2] = 50;

    cout << "Vector elements:" << endl;
    for(int i = 0; i < 5; i++)
    {
        cout << v[i] << " ";
    }

    cout << endl;

    cout << "Sum of elements = " << v() << endl;

    return 0;
}