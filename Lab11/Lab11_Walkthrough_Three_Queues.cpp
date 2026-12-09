// Lab 11 - Walkthrough Task: run the Array Queue, Linked List Queue and Circular Queue.
// In each: enqueue 10,20,30,40,50 -> try 60 -> dequeue two -> enqueue 60 again.
#include <iostream>
#include <string>
using namespace std;

// ---------- 1) Linear array queue ----------
class ArrayQueue
{
    static constexpr int SIZE = 5;
    int items[SIZE];
    int front, rear;

public:
    ArrayQueue() : front(0), rear(-1) {}
    bool isEmpty() const { return front > rear; }
    bool isFull() const { return rear == SIZE - 1; }
    bool enqueue(int v)
    {
        if (isFull()) return false;
        items[++rear] = v;
        return true;
    }
    bool dequeue(int &v)
    {
        if (isEmpty()) return false;
        v = items[front++];
        if (front > rear) { front = 0; rear = -1; }
        return true;
    }
    void display() const
    {
        if (isEmpty()) { cout << "Queue is EMPTY!" << endl; return; }
        cout << "FRONT -> ";
        for (int i = front; i <= rear; i++) cout << items[i] << " ";
        cout << "<- REAR  (front = " << front << ", rear = " << rear << ")" << endl;
    }
};

// ---------- 2) Linked list queue ----------
class LinkedQueue
{
    struct Node { int data; Node *next; };
    Node *front, *rear;

public:
    LinkedQueue() : front(NULL), rear(NULL) {}
    ~LinkedQueue() { int v; while (dequeue(v)) {} }
    LinkedQueue(const LinkedQueue &) = delete;
    LinkedQueue &operator=(const LinkedQueue &) = delete;
    bool isEmpty() const { return front == NULL; }
    bool enqueue(int v)
    {
        Node *n = new Node;
        n->data = v;
        n->next = NULL;
        if (isEmpty()) front = rear = n;
        else { rear->next = n; rear = n; }
        return true;                       // a linked queue is never full
    }
    bool dequeue(int &v)
    {
        if (isEmpty()) return false;
        Node *t = front;
        v = t->data;
        front = front->next;
        if (front == NULL) rear = NULL;
        delete t;
        return true;
    }
    void display() const
    {
        if (isEmpty()) { cout << "Queue is EMPTY!" << endl; return; }
        cout << "FRONT -> ";
        for (Node *t = front; t != NULL; t = t->next) cout << t->data << " -> ";
        cout << "NULL  (REAR points to " << rear->data << ")" << endl;
    }
};

// ---------- 3) Circular queue ----------
class CircularQueue
{
    static constexpr int SIZE = 5;
    int items[SIZE];
    int front, rear, itemCount;

public:
    CircularQueue() : front(0), rear(-1), itemCount(0) {}
    bool isEmpty() const { return itemCount == 0; }
    bool isFull() const { return itemCount == SIZE; }
    bool enqueue(int v)
    {
        if (isFull()) return false;
        rear = (rear + 1) % SIZE;
        items[rear] = v;
        itemCount++;
        return true;
    }
    bool dequeue(int &v)
    {
        if (isEmpty()) return false;
        v = items[front];
        front = (front + 1) % SIZE;
        itemCount--;
        return true;
    }
    void display() const
    {
        if (isEmpty()) { cout << "Queue is EMPTY!" << endl; return; }
        cout << "FRONT -> ";
        for (int i = 0; i < itemCount; i++) cout << items[(front + i) % SIZE] << " ";
        cout << "<- REAR  (front = " << front << ", rear = " << rear
             << ", count = " << itemCount << ")" << endl;
    }
};

template <typename Q>
void tryEnqueue(Q &q, int v)
{
    if (q.enqueue(v)) cout << v << " added to the queue." << endl;
    else cout << "Queue is FULL! Cannot add " << v << endl;
}

template <typename Q>
void tryDequeue(Q &q)
{
    int v;
    if (q.dequeue(v)) cout << v << " removed from the queue." << endl;
    else cout << "Queue is EMPTY! Nothing to remove." << endl;
}

template <typename Q>
void runScenario(const string &title, Q &q)
{
    cout << "\n================ " << title << " ================" << endl;
    for (int v = 10; v <= 50; v += 10) tryEnqueue(q, v);
    tryEnqueue(q, 60);
    q.display();
    tryDequeue(q);
    tryDequeue(q);
    tryEnqueue(q, 60);
    q.display();
}

int main()
{
    ArrayQueue aq;
    LinkedQueue lq;
    CircularQueue cq;

    runScenario("Array Queue (SIZE = 5)", aq);
    runScenario("Linked List Queue", lq);
    runScenario("Circular Queue (SIZE = 5)", cq);

    cout << "\n================ Explanation ================" << endl;
    cout << "Array queue   : 60 is rejected at first. After two dequeues, rear is still at the last\n"
            "                index, so 60 is rejected AGAIN even though two slots in front are free\n"
            "                (wasted space)." << endl;
    cout << "Linked queue  : no fixed size, so 60 is accepted immediately (6 items), and after two\n"
            "                dequeues another 60 is simply added at the rear." << endl;
    cout << "Circular queue: 60 is rejected while full, but after two dequeues rear wraps around to\n"
            "                index 0 and 60 is accepted - the freed slots are reused." << endl;
    return 0;
}
