// Lab 2 - Task 5: Void Pointer and Null Pointer
#include <iostream>
using namespace std;

int main()
{
    int marks = 85;
    void *vptr = &marks;

    cout << "Value through void pointer: " << *(int *)vptr << endl;

    int *nptr = nullptr;
    if (nptr == nullptr)
    {
        cout << "nptr is a null pointer." << endl;
    }
    return 0;
}
