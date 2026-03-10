#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    int *arr;
    int n = 5;

    arr = (int*)malloc(n * sizeof(int));

    cout << "Enter 5 integers:\n";

    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "You entered:\n";

    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    free(arr);
    return 0;
}