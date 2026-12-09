// Lab 2 - Task 4: Double Pointer
#include <iostream>
using namespace std;

int main()
{
    int num = 25;
    int *ptr = &num;
    int **pp = &ptr;

    cout << "Using variable: " << num << endl;
    cout << "Using pointer: " << *ptr << endl;
    cout << "Using double pointer: " << **pp << endl;

    **pp = 100;
    cout << "After change: " << num << endl;
    return 0;
}
