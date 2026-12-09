// Lab 11 - Lab Exercise 1: Bank Token System (array queue of size 6)
// Menu: 1) Issue token (enqueue) 2) Serve customer (dequeue) 3) Show waiting customers 4) Exit
#include <iostream>
using namespace std;

const int SIZE = 6;
int items[SIZE];
int front = 0;
int rear = -1;
int nextToken = 1;

bool isEmpty() { return front > rear; }
bool isFull()  { return (rear - front + 1) == SIZE; }   // 6 customers are waiting

void issueToken()
{
    if (isFull())
    {
        cout << "Waiting area is FULL! Cannot issue a new token right now." << endl;
        return;
    }
    if (rear == SIZE - 1)                 // free slots exist in front: shift customers left
    {
        int count = rear - front + 1;
        for (int i = 0; i < count; i++)
            items[i] = items[front + i];
        front = 0;
        rear = count - 1;
    }
    rear++;
    items[rear] = nextToken;
    cout << "Token " << nextToken << " issued." << endl;
    nextToken++;
}

void serveCustomer()
{
    if (isEmpty())
    {
        cout << "No customers are waiting." << endl;
        return;
    }
    cout << "Now serving token " << items[front] << "." << endl;
    front++;
    if (front > rear)                     // queue empty again: start over
    {
        front = 0;
        rear = -1;
    }
}

void showWaiting()
{
    if (isEmpty())
    {
        cout << "No customers are waiting." << endl;
        return;
    }
    cout << "Waiting customers (FRONT -> REAR): ";
    for (int i = front; i <= rear; i++)
        cout << items[i] << " ";
    cout << "\nTotal waiting: " << rear - front + 1 << endl;
}

int main()
{
    int choice;
    do
    {
        cout << "\n*** Bank Token System ***" << endl;
        cout << "1. Issue token  2. Serve customer  3. Show waiting customers  4. Exit" << endl;
        cout << "Enter your choice: ";
        if (!(cin >> choice))
            break;

        switch (choice)
        {
        case 1: issueToken(); break;
        case 2: serveCustomer(); break;
        case 3: showWaiting(); break;
        case 4: cout << "Exiting..." << endl; break;
        default: cout << "Invalid choice! Try again." << endl;
        }
    } while (choice != 4);
    return 0;
}
