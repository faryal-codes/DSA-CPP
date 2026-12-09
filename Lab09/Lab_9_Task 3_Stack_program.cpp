
#include <iostream>
using namespace std;

#define MAX 5

class Stack
{
    int arr[MAX];
    int top;

public:

    Stack()
    {
        top = -1;
    }

    void push(int x)
    {
        if(top == MAX - 1)
        {
            cout << "Stack overflow" << endl;
        }
        else
        {
            top++;
            arr[top] = x;
        }
    }

    void pop()
    {
        if(top == -1)
        {
            cout << "Stack underflow" << endl;
        }
        else
        {
            cout << "Popped: " << arr[top] << endl;
            top--;
        }
    }

    int search(int x)
    {
        int steps = 1;

        for(int i = top; i >= 0; i--)
        {
            if(arr[i] == x)
            {
                return steps;
            }

            steps++;
        }

        return -1;
    }
};

int main()
{
    Stack s;
    int x;

    cout << "Enter 5 integers:" << endl;

    for(int i = 0; i < MAX; i++)
    {
        cin >> x;
        s.push(x);
    }

    cout << "\nTrying to push sixth value:" << endl;
    cin >> x;
    s.push(x);

    // Search before popping
    cout << "\nSearch a present value: ";
    cin >> x;

    int result = s.search(x);

    if(result != -1)
        cout << "Found at " << result << " step(s) from top." << endl;
    else
        cout << "Not found." << endl;

    cout << "\nSearch an absent value: ";
    cin >> x;

    result = s.search(x);

    if(result != -1)
        cout << "Found at " << result << " step(s) from top." << endl;
    else
        cout << "Not found." << endl;

    cout << "\nPopping all items:" << endl;

    for(int i = 0; i < MAX; i++)
    {
        s.pop();
    }

    cout << "\nTrying to pop again:" << endl;
    s.pop();

    return 0;
}

