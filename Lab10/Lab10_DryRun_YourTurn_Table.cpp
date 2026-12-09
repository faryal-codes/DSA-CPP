// Lab 10 - Section 6 "Your turn": trace table for push(5), push(8), pop(), pop(), pop(), push(9)
// using the linked-list stack.
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Node
{
    int data;
    Node *next;
};
Node *top = NULL;

string topText() { return top == NULL ? "NULL" : to_string(top->data); }

string stackText()
{
    if (top == NULL)
        return "(empty)";
    string s;
    for (Node *cur = top; cur != NULL; cur = cur->next)
    {
        s += to_string(cur->data);
        if (cur->next != NULL)
            s += ", ";
    }
    return s;
}

string doPush(int x)
{
    Node *newNode = new Node;
    newNode->data = x;
    newNode->next = top;
    top = newNode;
    return to_string(x) + " pushed";
}

string doPop()
{
    if (top == NULL)
        return "Stack Underflow";
    Node *temp = top;
    string msg = "Popped: " + to_string(temp->data);
    top = top->next;
    delete temp;
    return msg;
}

void row(int no, const string &op, const string &msg)
{
    cout << left << setw(4) << no << setw(12) << op << setw(16) << topText()
         << setw(24) << stackText() << msg << endl;
}

int main()
{
    cout << left << setw(4) << "#" << setw(12) << "Operation" << setw(16) << "top points to"
         << setw(24) << "Stack (top->bottom)" << "Message" << endl;
    cout << string(72, '-') << endl;

    string m;
    m = doPush(5); row(1, "push(5)", m);
    m = doPush(8); row(2, "push(8)", m);
    m = doPop();   row(3, "pop()", m);
    m = doPop();   row(4, "pop()", m);
    m = doPop();   row(5, "pop()", m);
    m = doPush(9); row(6, "push(9)", m);

    while (top != NULL)                   // free the remaining nodes
        doPop();
    return 0;
}
