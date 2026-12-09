// Lab 2 - Practice Task 2: Modify an integer using a double pointer
#include <iostream>
using namespace std;

int main()
{
    int num = 40;
    int *ptr = &num;
    int **pp = &ptr;

    cout << "Original value: " << num << endl;

    **pp = 99;                // modify through the double pointer

    cout << "Modified value (using **pp): " << **pp << endl;
    cout << "Value of num                : " << num << endl;
    return 0;
}
