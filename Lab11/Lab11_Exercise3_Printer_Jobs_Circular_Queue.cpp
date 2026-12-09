// Lab 11 - Lab Exercise 3: Printer Jobs (Circular Queue, SIZE 4)
// Runs the 9 steps from the table and prints front / rear / count after each one.
//
// Expected table (initial: front = 0, rear = -1, count = 0):
//  Step  Operation       front  rear  count
//   1    enqueue(101)      0     0     1
//   2    enqueue(102)      0     1     2
//   3    enqueue(103)      0     2     3
//   4    enqueue(104)      0     3     4
//   5    enqueue(105)      0     3     4   <- FULL, 105 rejected
//   6    dequeue()         1     3     3
//   7    dequeue()         2     3     2
//   8    enqueue(105)      2     0     3   <- rear wrapped to 0
//   9    enqueue(106)      2     1     4
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

#define SIZE 4

int items[SIZE];
int front = 0;
int rear = -1;
int itemCount = 0;

bool isEmpty() { return itemCount == 0; }
bool isFull()  { return itemCount == SIZE; }

string enqueue(int value)
{
    if (isFull())
        return "Queue is FULL! " + to_string(value) + " rejected";
    rear = (rear + 1) % SIZE;
    items[rear] = value;
    itemCount++;
    return to_string(value) + " added at index " + to_string(rear);
}

string dequeue()
{
    if (isEmpty())
        return "Queue is EMPTY!";
    int value = items[front];
    int old = front;
    front = (front + 1) % SIZE;
    itemCount--;
    return to_string(value) + " removed from index " + to_string(old);
}

void showRow(int step, const string &op, const string &msg)
{
    cout << left << setw(6) << step << setw(16) << op << setw(7) << front
         << setw(7) << rear << setw(7) << itemCount << msg << endl;
}

int main()
{
    cout << "SIZE = " << SIZE << "   (initial: front = 0, rear = -1, count = 0)\n" << endl;
    cout << left << setw(6) << "Step" << setw(16) << "Operation" << setw(7) << "front"
         << setw(7) << "rear" << setw(7) << "count" << "Result" << endl;
    cout << string(70, '-') << endl;

    showRow(1, "enqueue(101)", enqueue(101));
    showRow(2, "enqueue(102)", enqueue(102));
    showRow(3, "enqueue(103)", enqueue(103));
    showRow(4, "enqueue(104)", enqueue(104));
    showRow(5, "enqueue(105)", enqueue(105));
    showRow(6, "dequeue()", dequeue());
    showRow(7, "dequeue()", dequeue());
    showRow(8, "enqueue(105)", enqueue(105));
    showRow(9, "enqueue(106)", enqueue(106));

    cout << "\nFinal queue (FRONT -> REAR): ";
    for (int i = 0; i < itemCount; i++)
        cout << items[(front + i) % SIZE] << " ";
    cout << endl;
    return 0;
}
