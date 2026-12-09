// Lab 13 - Task 3 (Theory check + model): Classroom Names
//
// ANSWER: use a SIMPLE DIRECTED GRAPH
//   * Directed - Person A knowing Person B's name does NOT mean B knows A's name.
//   * Simple   - no self-loops (nobody needs an edge to themselves) and no duplicate edges.
//
// The class list is not printed in the manual, so the people/edges below are a sample.
#include <iostream>
#include <string>
using namespace std;

const int V = 5;
string person[V] = {"Ali", "Sara", "Ahmed", "Zara", "Hina"};
bool knows[V][V] = {};                    // knows[a][b] = true  means  "a knows b's name"

// adjacency matrix keeps the graph simple: one edge at most, and no self-loops
bool addEdge(int a, int b)
{
    if (a == b || knows[a][b])
        return false;
    knows[a][b] = true;
    return true;
}

int main()
{
    addEdge(0, 1);   // Ali   knows Sara's name
    addEdge(1, 0);   // Sara  knows Ali's name   (mutual)
    addEdge(0, 2);   // Ali   knows Ahmed's name (Ahmed does NOT know Ali's)
    addEdge(3, 0);   // Zara  knows Ali's name
    addEdge(2, 3);   // Ahmed knows Zara's name
    addEdge(4, 1);   // Hina  knows Sara's name

    if (!addEdge(0, 0)) cout << "Rejected: self-loop Ali -> Ali is not allowed." << endl;
    if (!addEdge(0, 1)) cout << "Rejected: duplicate edge Ali -> Sara is not allowed." << endl;

    cout << "\nWho knows whose name (adjacency list):" << endl;
    for (int a = 0; a < V; a++)
    {
        cout << person[a] << " -> ";
        bool any = false;
        for (int b = 0; b < V; b++)
            if (knows[a][b])
            {
                cout << person[b] << " ";
                any = true;
            }
        if (!any)
            cout << "(nobody)";
        cout << endl;
    }

    cout << "\nDirection matters:" << endl;
    cout << "Ali knows Ahmed : " << (knows[0][2] ? "yes" : "no") << endl;
    cout << "Ahmed knows Ali : " << (knows[2][0] ? "yes" : "no") << endl;
    return 0;
}
