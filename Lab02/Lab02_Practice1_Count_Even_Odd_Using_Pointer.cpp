// Lab 2 - Practice Task 1: Count even and odd numbers in an array using a pointer
#include <iostream>
using namespace std;

int main()
{
    int arr[5];
    cout << "Enter 5 integers: ";
    for (int i = 0; i < 5; i++)
        cin >> arr[i];

    int *ptr = arr;           // pointer to the first element
    int even = 0, odd = 0;

    for (int i = 0; i < 5; i++)
    {
        if (*(ptr + i) % 2 == 0)
            even++;
        else
            odd++;
    }

    cout << "Even numbers: " << even << endl;
    cout << "Odd numbers : " << odd << endl;
    return 0;
}
