// Lab 1 - Task 1 (Exercise 1): Array Average
// Take 5 numbers, store them in an array, display their sum and average.
#include <iostream>
using namespace std;

int main()
{
    double numbers[5];
    double sum = 0;

    cout << "Enter 5 numbers:" << endl;
    for (int i = 0; i < 5; i++)
    {
        cin >> numbers[i];
        sum += numbers[i];
    }

    double average = sum / 5;
    cout << "Sum     = " << sum << endl;
    cout << "Average = " << average << endl;
    return 0;
}
