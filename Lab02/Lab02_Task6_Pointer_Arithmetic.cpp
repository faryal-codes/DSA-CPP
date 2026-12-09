// Lab 2 - Task 6: Pointer Arithmetic on an Array
#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr = arr;

    cout << "Array using pointer arithmetic:" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << *(ptr + i) << " ";
    }
    cout << endl;

    cout << "First value: " << *ptr << endl;
    ptr++;
    cout << "After ptr++: " << *ptr << endl;
    return 0;
}
