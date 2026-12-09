// Lab 7 - Task 1: Doubly Linked List of student roll numbers
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *prev;
    Node *next;
};

class DoublyLinkedList
{
    Node *head;
    Node *tail;

public:
    DoublyLinkedList() : head(nullptr), tail(nullptr) {}

    ~DoublyLinkedList()
    {
        while (head != nullptr)
        {
            Node *temp = head;
            head = head->next;
            delete temp;
        }
    }

    Node *createNode(int value)
    {
        Node *newNode = new Node();
        newNode->data = value;
        newNode->prev = nullptr;
        newNode->next = nullptr;
        return newNode;
    }

    void insertAtStart(int value)
    {
        Node *newNode = createNode(value);
        if (head == nullptr)                 // empty list
        {
            head = tail = newNode;
            return;
        }
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    }

    void insertAtEnd(int value)
    {
        Node *newNode = createNode(value);
        if (tail == nullptr)                 // empty list
        {
            head = tail = newNode;
            return;
        }
        newNode->prev = tail;
        tail->next = newNode;
        tail = newNode;
    }

    // Insert newValue after the first node holding afterValue. false if not found.
    bool insertAfter(int afterValue, int newValue)
    {
        Node *temp = head;
        while (temp != nullptr && temp->data != afterValue)
            temp = temp->next;
        if (temp == nullptr)
            return false;

        if (temp == tail)                    // inserting after the last node
        {
            insertAtEnd(newValue);
            return true;
        }
        Node *newNode = createNode(newValue);
        newNode->prev = temp;
        newNode->next = temp->next;
        temp->next->prev = newNode;
        temp->next = newNode;
        return true;
    }

    bool deleteFirst()
    {
        if (head == nullptr)
            return false;
        Node *temp = head;
        head = head->next;
        if (head != nullptr)
            head->prev = nullptr;
        else
            tail = nullptr;                  // list became empty
        delete temp;
        return true;
    }

    bool deleteLast()
    {
        if (tail == nullptr)
            return false;
        Node *temp = tail;
        tail = tail->prev;
        if (tail != nullptr)
            tail->next = nullptr;
        else
            head = nullptr;                  // list became empty
        delete temp;
        return true;
    }

    // Delete the first node holding value. false if not found.
    bool deleteValue(int value)
    {
        Node *temp = head;
        while (temp != nullptr && temp->data != value)
            temp = temp->next;
        if (temp == nullptr)
            return false;
        if (temp == head)
            return deleteFirst();
        if (temp == tail)
            return deleteLast();

        temp->prev->next = temp->next;       // connect previous to next
        temp->next->prev = temp->prev;       // connect next to previous
        delete temp;
        return true;
    }

    void displayForward() const
    {
        cout << "Forward : ";
        for (Node *t = head; t != nullptr; t = t->next)
            cout << t->data << (t->next ? " <-> " : "");
        cout << endl;
    }

    void displayBackward() const
    {
        cout << "Backward: ";
        for (Node *t = tail; t != nullptr; t = t->prev)
            cout << t->data << (t->prev ? " <-> " : "");
        cout << endl;
    }
};

int main()
{
    DoublyLinkedList list;
    for (int roll = 10; roll <= 50; roll += 10)
        list.insertAtEnd(roll);

    cout << "Initial list:" << endl;
    list.displayForward();

    list.insertAtStart(5);                      // 1. add 5 at the start
    if (!list.insertAfter(20, 25))              // 2. add 25 after 20
        cout << "20 not found" << endl;
    list.insertAtEnd(60);                       // 3. add 60 at the end

    cout << "\nFinal list:" << endl;           // 4. display
    list.displayForward();
    list.displayBackward();
    return 0;
}
