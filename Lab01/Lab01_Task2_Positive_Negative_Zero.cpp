// Lab 1 - Task 2 (Exercise 2): Positive and Negative Numbers
// Take 10 integers in an array and count positive, negative and zero values.
#include <iostream>
using namespace std;

int main()
{
    int numbers[10];
    int positive = 0, negative = 0, zero = 0;

    cout << "Enter 10 integers:" << endl;
    for (int i = 0; i < 10; i++)
    {
        cin >> numbers[i];
        if (numbers[i] > 0)
            positive++;
        else if (numbers[i] < 0)
            negative++;
        else
            zero++;
    }

    cout << "Positive numbers: " << positive << endl;
    cout << "Negative numbers: " << negative << endl;
    cout << "Zeros           : " << zero << endl;
    return 0;
}
