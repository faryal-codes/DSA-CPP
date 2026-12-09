// Lab 6 - Task 3: deleteByValue(int value)
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

Node *head = nullptr;

// Add a node at the end (used to build the list)
void insertAtEnd(int value)
{
    Node *newNode = new Node;
    newNode->data = value;
    newNode->next = nullptr;

    if (head == nullptr)
    {
        head = newNode;
        return;
    }
    Node *temp = head;
    while (temp->next != nullptr)
        temp = temp->next;
    temp->next = newNode;
}

// Print the whole list
void display()
{
    Node *temp = head;
    if (temp == nullptr)
    {
        cout << "List is empty" << endl;
        return;
    }
    while (temp != nullptr)
    {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

// Delete the first node
void deleteAtStart()
{
    if (head == nullptr)
    {
        cout << "List is empty" << endl;
        return;
    }
    Node *temp = head;
    head = head->next;
    delete temp;
}

// Delete the last node
void deleteAtEnd()
{
    if (head == nullptr)
    {
        cout << "List is empty" << endl;
        return;
    }
    if (head->next == nullptr)          // only one node
    {
        delete head;
        head = nullptr;
        return;
    }
    Node *temp = head;
    while (temp->next->next != nullptr)
        temp = temp->next;
    delete temp->next;
    temp->next = nullptr;
}

// Delete the node at a given position (1 = first node)
void deleteAtPosition(int pos)
{
    if (head == nullptr)
    {
        cout << "List is empty" << endl;
        return;
    }
    if (pos < 1)
    {
        cout << "Invalid position" << endl;
        return;
    }
    if (pos == 1)
    {
        deleteAtStart();
        return;
    }
    Node *temp = head;
    for (int i = 1; i < pos - 1 && temp != nullptr; i++)
        temp = temp->next;
    if (temp == nullptr || temp->next == nullptr)
    {
        cout << "Invalid position" << endl;
        return;
    }
    Node *del = temp->next;
    temp->next = del->next;
    delete del;
}

// Delete the first node holding the given value
void deleteByValue(int value)
{
    if (head == nullptr)
    {
        cout << "List is empty" << endl;
        return;
    }
    if (head->data == value)            // case 1: value in the first node
    {
        Node *temp = head;
        head = head->next;
        delete temp;
        return;
    }
    Node *temp = head;                  // case 2: middle or end
    while (temp->next != nullptr && temp->next->data != value)
        temp = temp->next;
    if (temp->next == nullptr)          // case 3: not found
    {
        cout << "Value not found" << endl;
        return;
    }
    Node *del = temp->next;
    temp->next = del->next;
    delete del;
}

void freeList()
{
    while (head != nullptr)
    {
        Node *temp = head;
        head = head->next;
        delete temp;
    }
}

int main()
{
    for (int v = 10; v <= 50; v += 10)
        insertAtEnd(v);

    cout << "Original list: ";
    display();

    cout << "\nDelete 10 (first node):" << endl;
    deleteByValue(10);
    display();

    cout << "\nDelete 30 (middle node):" << endl;
    deleteByValue(30);
    display();

    cout << "\nDelete 50 (last node):" << endl;
    deleteByValue(50);
    display();

    cout << "\nDelete 99 (not in the list):" << endl;
    deleteByValue(99);
    display();

    freeList();
    return 0;
}
