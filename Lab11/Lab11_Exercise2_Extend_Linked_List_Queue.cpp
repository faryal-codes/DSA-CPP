// Lab 11 - Lab Exercise 2: Linked list queue extended with
// countNodes(), displayRear() and clearQueue().
#include <iostream>
using namespace std;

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
    {
        front = newNode;
        rear = newNode;
    }
    else
    {
        rear->next = newNode;
        rear = newNode;
    }
    cout << value << " added to the queue." << endl;
}

void dequeue()
{
    if (isEmpty())
    {
        cout << "Queue is EMPTY! Nothing to remove." << endl;
        return;
    }
    Node *temp = front;
    cout << temp->data << " removed from the queue." << endl;
    front = front->next;
    if (front == NULL)
        rear = NULL;
    delete temp;
}

void peek()
{
    if (isEmpty())
    {
        cout << "Queue is EMPTY!" << endl;
        return;
    }
    cout << "Front element: " << front->data << endl;
}

void display()
{
    if (isEmpty())
    {
        cout << "Queue is EMPTY!" << endl;
        return;
    }
    cout << "FRONT -> ";
    for (Node *temp = front; temp != NULL; temp = temp->next)
        cout << temp->data << " -> ";
    cout << "NULL" << endl;
}

// returns the number of nodes in the queue
int countNodes()
{
    int count = 0;
    for (Node *temp = front; temp != NULL; temp = temp->next)
        count++;
    return count;
}

// shows the value stored in the last node
void displayRear()
{
    if (isEmpty())
        cout << "Queue is EMPTY!" << endl;
    else
        cout << "Rear element: " << rear->data << endl;
}

// removes all nodes and frees the memory
void clearQueue()
{
    int removed = 0;
    while (front != NULL)
    {
        Node *temp = front;
        front = front->next;
        delete temp;
        removed++;
    }
    rear = NULL;
    cout << "Queue cleared (" << removed << " node(s) freed)." << endl;
}

int main()
{
    int choice, value;
    do
    {
        cout << "\n*** Linked List Queue ***" << endl;
        cout << "1. Enqueue  2. Dequeue  3. Peek  4. Display" << endl;
        cout << "5. Count nodes  6. Display rear  7. Clear queue  8. Exit" << endl;
        cout << "Enter your choice: ";
        if (!(cin >> choice))
            break;

        switch (choice)
        {
        case 1:
            cout << "Enter value to enqueue: ";
            cin >> value;
            enqueue(value);
            break;
        case 2: dequeue(); break;
        case 3: peek(); break;
        case 4: display(); break;
        case 5: cout << "Number of nodes: " << countNodes() << endl; break;
        case 6: displayRear(); break;
        case 7: clearQueue(); break;
        case 8: cout << "Exiting..." << endl; break;
        default: cout << "Invalid choice! Try again." << endl;
        }
    } while (choice != 8);

    clearQueue();                         // free everything before the program ends
    return 0;
}
