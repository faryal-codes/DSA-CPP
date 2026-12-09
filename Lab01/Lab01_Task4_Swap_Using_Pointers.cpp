// Lab 1 - Task 4 (Exercise 4): Swap Using Pointers
// Take two numbers and swap them using pointers.
#include <iostream>
using namespace std;

int main()
{
    int a, b;
    cout << "Enter first number : ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;

    cout << "Before swapping: a = " << a << ", b = " << b << endl;

    int *p1 = &a;
    int *p2 = &b;
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;

    cout << "After swapping : a = " << a << ", b = " << b << endl;
    return 0;
}
