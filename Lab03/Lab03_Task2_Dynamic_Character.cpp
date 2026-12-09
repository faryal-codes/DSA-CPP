// Lab 3 - Task 2: Dynamically allocate memory for a single character
#include <iostream>
using namespace std;

int main()
{
    char *ch = new char;      // allocate one char on the heap

    cout << "Enter a character: ";
    cin >> *ch;

    cout << "Stored character: " << *ch << endl;

    delete ch;                // deallocate
    ch = nullptr;             // avoid a dangling pointer

    if (ch == nullptr)
        cout << "Memory deallocated and pointer set to nullptr." << endl;
    return 0;
}
