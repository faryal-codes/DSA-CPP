// Lab 10 - Scenario 1: Browser Back button (linked-list stack of page names)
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
    LinkedStack<string> history;
    int choice;
    string page;

    do
    {
        cout << "\n1.Visit page 2.Back 3.Current page 4.History 0.Exit\n";
        cout << "Choice: ";
        if (!(cin >> choice))
            break;

        switch (choice)
        {
        case 1:
            cout << "Enter page name: ";
            cin >> ws;
            getline(cin, page);
            history.push(page);
            cout << "Visited: " << page << endl;
            break;
        case 2:
            if (history.size() <= 1)            // empty or only one page
            {
                cout << "Cannot go back" << endl;
            }
            else
            {
                string removed, current;
                history.pop(removed);
                history.peek(current);
                cout << "Back -> Current page: " << current << endl;
            }
            break;
        case 3:
        {
            string current;
            if (history.peek(current))
                cout << "Current page: " << current << endl;
            else
                cout << "No page visited yet" << endl;
            break;
        }
        case 4:
            cout << "History (newest first):" << endl;
            history.display();
            break;
        case 0:
            cout << "Goodbye!" << endl;
            break;
        default:
            cout << "Invalid choice" << endl;
        }
    } while (choice != 0);

    return 0;
}
