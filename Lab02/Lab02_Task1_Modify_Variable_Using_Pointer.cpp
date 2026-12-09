// Lab 2 - Task 1: Modify a Variable Using a Pointer
#include <iostream>
using namespace std;

int main()
{
    int num = 10;
    int *ptr = &num;

    cout << "Before: " << num << endl;
    *ptr = 50;
    cout << "After: " << num << endl;
    return 0;
}
