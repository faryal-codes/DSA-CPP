// Lab 4 - Task 7: Use Linear Search to find 40 in: 10, 20, 30, 40, 50
#include <iostream>
using namespace std;

int main()
{
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;
    int value = 40;
    int position = -1;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == value)
        {
            position = i;
            break;
        }
    }

    if (position != -1)
        cout << "Value found at index " << position << endl;
    else
        cout << "Value not found" << endl;
    return 0;
}
