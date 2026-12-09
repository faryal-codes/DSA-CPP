#include <iostream>
using namespace std;

int main()
{
    int num;
    int *ptr;
    int **pp;

    cout << "Enter an integer: ";
    cin >> num;

    ptr = &num;
    pp = &ptr;

    cout << "Original value: " << num << endl;

    **pp = 100;

    cout << "Value after modification: " << num << endl;

    return 0;
}
