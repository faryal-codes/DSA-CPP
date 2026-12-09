// Lab 4 - Task 2: Insert 60 at the end of the array: 10, 20, 30, 40, 50
#include <iostream>
using namespace std;

int main()
{
    int arr[100] = {10, 20, 30, 40, 50};
    int n = 5;
    int value = 60;

    cout << "Before: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    arr[n] = value;
    n++;

    cout << "Array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
    return 0;
}
