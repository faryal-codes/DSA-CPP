// Lab 10 - Scenario 4: Binary converter using a linked-list stack
#include <iostream>
#include <string>
using namespace std;

// Linked-list stack: top points to the newest node, NULL means empty.
template <typename T>
class LinkedStack
{
    struct Node
    {
        T data;
        Node *next;
    };
    Node *top;

public:
    LinkedStack() : top(NULL) {}
    ~LinkedStack() { clear(); }
    LinkedStack(const LinkedStack &) = delete;
    LinkedStack &operator=(const LinkedStack &) = delete;

    bool isEmpty() const { return top == NULL; }

    void push(const T &x)
    {
        Node *newNode = new Node;       // 1) create a node
        newNode->data = x;              // 2) store the value
        newNode->next = top;            // 3) link to the old top
        top = newNode;                  // 4) move top
    }

    // Removes the top value and returns it in out. false = underflow.
    bool pop(T &out)
    {
        if (isEmpty())
            return false;
        Node *temp = top;               // 1) remember the old top
        out = temp->data;               // use it BEFORE deleting
        top = top->next;                // 2) move top down
        delete temp;                    // 3) free the old node
        return true;
    }

    // Reads the top value without removing it. false = empty.
    bool peek(T &out) const
    {
        if (isEmpty())
            return false;
        out = top->data;
        return true;
    }

    int size() const
    {
        int count = 0;
        for (Node *cur = top; cur != NULL; cur = cur->next)
            count++;
        return count;
    }

    void display() const
    {
        if (isEmpty())
        {
            cout << "Stack is empty" << endl;
            return;
        }
        cout << "--- TOP ---" << endl;
        for (Node *cur = top; cur != NULL; cur = cur->next)
            cout << "[" << cur->data << "]" << endl;
        cout << "-- BOTTOM --" << endl;
    }

    void clear()
    {
        while (top != NULL)
        {
            Node *temp = top;
            top = top->next;
            delete temp;
        }
    }
};

int main()
{
    int n;

    while (true)
    {
        cout << "Enter number (negative to quit): ";
        if (!(cin >> n) || n < 0)
        {
            cout << "Goodbye!" << endl;
            break;
        }

        LinkedStack<int> bits;
        if (n == 0)
            bits.push(0);                 // handle the input 0
        while (n > 0)
        {
            bits.push(n % 2);             // remainder goes on the stack
            n = n / 2;
        }

        cout << "Binary: ";
        int bit;
        while (bits.pop(bit))             // popping gives the bits in the right order
            cout << bit;
        cout << endl;
    }
    return 0;
}
