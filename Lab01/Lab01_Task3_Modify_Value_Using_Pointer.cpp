// Lab 1 - Task 3 (Exercise 3): Modify Value Using Pointer
// Take an integer, change its value through a pointer, show before and after.
#include <iostream>
using namespace std;

int main()
{
    int number;
    cout << "Enter an integer: ";
    cin >> number;

    int *ptr = &number;

    cout << "Value before modification: " << number << endl;

    cout << "Enter the new value: ";
    cin >> *ptr;              // the value is changed through the pointer

    cout << "Value after modification : " << number << endl;
    return 0;
}
