#include <iostream>

int main()
{
    int x = 10;

    int* ptr = &x;   // pointer to x
    int& ref = x;    // reference to x

    std::cout << "Initial value: " << x << std::endl;

    *ptr = 20;
    std::cout << "After pointer change: " << x << std::endl;

    ref = 30;
    std::cout << "After reference change: " << x << std::endl;

    return 0;
}