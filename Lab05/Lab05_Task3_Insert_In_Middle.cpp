// Lab 5 - Task 3: Insert a new value after a user-specified existing value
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
    int n, afterValue, newValue;
    cout << "How many values? ";
    cin >> n;

    Node *head = buildList(n);

    cout << "\nOriginal Linked List: ";
    display(head);

    cout << "\n\nEnter value after which you want to insert: ";
    cin >> afterValue;
    cout << "Enter new value: ";
    cin >> newValue;

    if (insertAfter(head, afterValue, newValue))
    {
        cout << "\nLinked List after insertion: ";
        display(head);
        cout << endl;
    }
    else
    {
        cout << "\nValue not found in the list." << endl;
    }

    freeList(head);
    return 0;
}
