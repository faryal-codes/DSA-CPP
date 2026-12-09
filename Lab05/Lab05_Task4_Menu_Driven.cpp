// Lab 5 - Task 4: Menu-driven program (Insert at Start / End / Middle / Display / Exit)
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

// Print the whole list
void display(Node *head)
{
    if (head == nullptr)
    {
        cout << "List is empty";
        return;
    }
    Node *temp = head;
    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

// Release all nodes
void freeList(Node *&head)
{
    while (head != nullptr)
    {
        Node *temp = head;
        head = head->next;
        delete temp;
    }
}

// Insert at the end (also works for an empty list)
void insertAtEnd(Node *&head, int value)
{
    Node *newNode = new Node;
    newNode->data = value;
    newNode->next = nullptr;

    if (head == nullptr)               // empty list: new node becomes head
    {
        head = newNode;
        return;
    }
    Node *temp = head;
    while (temp->next != nullptr)
        temp = temp->next;
    temp->next = newNode;
}

// Insert at the beginning
void insertAtBeginning(Node *&head, int value)
{
    Node *newNode = new Node;
    newNode->data = value;
    newNode->next = head;              // 1) point to the old first node
    head = newNode;                    // 2) move head
}

// Insert after the first node holding afterValue. Returns false if not found.
bool insertAfter(Node *head, int afterValue, int newValue)
{
    Node *temp = head;
    while (temp != nullptr && temp->data != afterValue)
        temp = temp->next;
    if (temp == nullptr)
        return false;

    Node *newNode = new Node;
    newNode->data = newValue;
    newNode->next = temp->next;        // 1) grab what is ahead
    temp->next = newNode;              // 2) attach
    return true;
}

// Build a list by taking n values from the user
Node *buildList(int n)
{
    Node *head = nullptr;
    for (int i = 0; i < n; i++)
    {
        int value;
        cout << "Enter value " << i + 1 << ": ";
        cin >> value;
        insertAtEnd(head, value);
    }
    return head;
}

int main()
{
    Node *head = nullptr;
    int choice, value, afterValue;

    do
    {
        cout << "\n1) Insert at Start\n2) Insert at End\n3) Insert in Middle\n4) Display List\n5) Exit\n";
        cout << "Enter your choice: ";
        if (!(cin >> choice))
            break;                              // stop on invalid/ended input

        switch (choice)
        {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            insertAtBeginning(head, value);
            cout << "Inserted at start." << endl;
            break;
        case 2:
            cout << "Enter value: ";
            cin >> value;
            insertAtEnd(head, value);
            cout << "Inserted at end." << endl;
            break;
        case 3:
            cout << "Enter value after which to insert: ";
            cin >> afterValue;
            cout << "Enter new value: ";
            cin >> value;
            if (insertAfter(head, afterValue, value))
                cout << "Inserted after " << afterValue << "." << endl;
            else
                cout << "Value not found in the list." << endl;
            break;
        case 4:
            cout << "List: ";
            display(head);
            cout << endl;
            break;
        case 5:
            cout << "Exiting..." << endl;
            break;
        default:
            cout << "Invalid choice! Try again." << endl;
        }
    } while (choice != 5);

    freeList(head);
    return 0;
}
