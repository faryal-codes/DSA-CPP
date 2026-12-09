// Lab 2 - Task 3: Pointer with a Node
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
    Node n1(10);
    Node n2(20);

    n1.next = &n2;

    cout << "Node 1: " << n1.data << endl;
    cout << "Node 2: " << n1.next->data << endl;
    return 0;
}
