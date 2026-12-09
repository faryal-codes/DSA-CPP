// Lab 1 - Task 5 (Exercise 5): Student Result
// Structure Student (name, roll number, marks). Pass if marks >= 50.
#include <iostream>
#include <string>
using namespace std;

struct Student
{
    string name;
    int rollNo;
    float marks;
};

int main()
{
    Student s;

    cout << "Enter student name: ";
    getline(cin, s.name);
    cout << "Enter roll number: ";
    cin >> s.rollNo;
    cout << "Enter marks: ";
    cin >> s.marks;

    cout << "\nStudent Information" << endl;
    cout << "Name   : " << s.name << endl;
    cout << "Roll No: " << s.rollNo << endl;
    cout << "Marks  : " << s.marks << endl;

    if (s.marks >= 50)
        cout << "Result : Pass" << endl;
    else
        cout << "Result : Fail" << endl;
    return 0;
}
