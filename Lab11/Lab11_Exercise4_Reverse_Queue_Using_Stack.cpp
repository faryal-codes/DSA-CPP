// Lab 11 - Lab Exercise 4 (Challenge): Reverse a queue using a stack.
// Input 10 20 30 40 -> the queue prints 40 30 20 10 after the reversal.
#include <iostream>
#include <stack>
using namespace std;

// Linked list queue
struct Node
{
    int data;
    Node *next;
};

Node *front = NULL;
Node *rear = NULL;

bool isEmpty() { return front == NULL; }

void enqueue(int value)
{
    Node *newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;
    if (isEmpty())
        front = rear = newNode;
    else
    {
        rear->next = newNode;
        rear = newNode;
    }
}

int dequeue()                             // caller must check isEmpty() first
{
    Node *temp = front;
    int value = temp->data;
    front = front->next;
    if (front == NULL)
        rear = NULL;
    delete temp;
    return value;
}

void display()
{
    if (isEmpty())
    {
        cout << "Queue is EMPTY!" << endl;
        return;
    }
    cout << "FRONT -> ";
    for (Node *t = front; t != NULL; t = t->next)
        cout << t->data << " ";
    cout << "<- REAR" << endl;
}

// Reverse the queue: move everything onto a stack, then back into the queue
void reverseQueue()
{
    stack<int> s;
    while (!isEmpty())
        s.push(dequeue());                // queue -> stack (order gets reversed)
    while (!s.empty())
    {
        enqueue(s.top());                 // stack -> queue
        s.pop();
    }
}

int main()
{
    int n, value;
    cout << "How many elements? ";
    cin >> n;
    cout << "Enter " << n << " elements:" << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> value;
        enqueue(value);
    }

    cout << "Original queue: ";
    display();

    reverseQueue();

    cout << "Reversed queue: ";
    display();

    while (!isEmpty())                    // free the memory
        dequeue();
    return 0;
}
