// Lab 2 - Practice Task 3: Create and link three nodes using pointers
#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int value)
    {
        data = value;
        next = NULL;
    }
};

int main()
{
    Node *first  = new Node(90);
    Node *second = new Node(30);
    Node *third  = new Node(10);

    first->next  = second;
    second->next = third;

    cout << "Nodes: ";
    Node *current = first;
    while (current != NULL)
    {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;

    delete first;
    delete second;
    delete third;
    return 0;
}
