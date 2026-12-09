// Lab 4 - Task 3: Insert 25 at index 2 in: 10, 20, 30, 40
#include <iostream>
using namespace std;

int main()
{
    int arr[100] = {10, 20, 30, 40};
    int n = 4;
    int value = 25;
    int position = 2;

    cout << "Before: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    for (int i = n; i > position; i--)   // shift from position onwards
    {
        arr[i] = arr[i - 1];
    }
    arr[position] = value;
    n++;

    cout << "Array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
    return 0;
}
