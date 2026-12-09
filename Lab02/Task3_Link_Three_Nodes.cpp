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
    Node n1(90);
    Node n2(30);
    Node n3(10);

    n1.next = &n2;
    n2.next = &n3;

    Node *ptr = &n1;

    cout << "Linked list: ";

    while(ptr != NULL)
    {
        cout << ptr->data << " ";
        ptr = ptr->next;
    }

    cout << endl;

    return 0;
}
