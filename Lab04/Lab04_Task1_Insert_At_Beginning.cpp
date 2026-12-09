// Lab 4 - Task 1: Insert 15 at the beginning of the array: 20, 30, 40, 50
#include <iostream>
using namespace std;

int main()
{
    int arr[100] = {20, 30, 40, 50};
    int n = 4;
    int value = 15;

    cout << "Before: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    for (int i = n; i > 0; i--)      // shift everything one step right
    {
        arr[i] = arr[i - 1];
    }
    arr[0] = value;
    n++;

    cout << "Array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
    return 0;
}
