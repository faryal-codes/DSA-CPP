// Lab 13 - Task 1: Directed & Weighted Graphs
// The Graph class from the manual is modified so that
//   - edges can be directed (A -> B) or undirected, and
//   - every edge carries a weight, stored with vector<pair<int,int>> adj[]
//     (.first = neighbour, .second = weight).
//
// NOTE: the graphs of "Lab Task 1" are not printed in the manual, so the program offers
//   1) a built-in demo graph (directed + weighted), and
//   2) your own graph: type the vertices/edges of the graph given in your lab sheet.
#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

class Graph
{
    static const int MAXV = 50;
    int V;
    bool directed;
    vector<pair<int, int>> adj[MAXV];     // adj[u] = list of (neighbour, weight)

public:
    Graph(int V, bool directed) : V(V), directed(directed) {}

    bool addEdge(int u, int v, int w = 1)
    {
        if (u < 0 || u >= V || v < 0 || v >= V)
            return false;                 // invalid vertex
        adj[u].push_back(make_pair(v, w));
        if (!directed)
            adj[v].push_back(make_pair(u, w));
        return true;
    }

    void sortLists()                      // neighbours in ascending order (stable output)
    {
        for (int i = 0; i < V; i++)
            sort(adj[i].begin(), adj[i].end());
    }

    void printGraph() const
    {
        cout << (directed ? "Directed" : "Undirected") << " weighted graph - adjacency list:" << endl;
        for (int i = 0; i < V; i++)
        {
            cout << i << " -> ";
            if (adj[i].empty())
                cout << "(none)";
            for (size_t k = 0; k < adj[i].size(); k++)
                cout << adj[i][k].first << "(w=" << adj[i][k].second << ") ";
            cout << endl;
        }
    }

    // Breadth-First Search (queue, level by level)
    void BFS(int start) const
    {
        vector<bool> visited(V, false);
        queue<int> q;
        visited[start] = true;
        q.push(start);

        cout << "BFS: ";
        while (!q.empty())
        {
            int curr = q.front();
            q.pop();
            cout << curr << " ";
            for (size_t k = 0; k < adj[curr].size(); k++)
            {
                int nb = adj[curr][k].first;
                if (!visited[nb])
                {
                    visited[nb] = true;
                    q.push(nb);
                }
            }
        }
        cout << endl;
    }

    // Depth-First Search (recursion)
    void DFSUtil(int curr, vector<bool> &visited) const
    {
        visited[curr] = true;
        cout << curr << " ";
        for (size_t k = 0; k < adj[curr].size(); k++)
        {
            int nb = adj[curr][k].first;
            if (!visited[nb])
                DFSUtil(nb, visited);
        }
    }

    void DFS(int start) const
    {
        vector<bool> visited(V, false);
        cout << "DFS: ";
        DFSUtil(start, visited);
        cout << endl;
    }

    int vertices() const { return V; }
};

int main()
{
    int mode = 0;
    cout << "1) Demo graph   2) Enter my own graph\nChoice: ";
    if (!(cin >> mode) || (mode != 1 && mode != 2))
    {
        cout << "Invalid choice." << endl;
        return 0;
    }

    if (mode == 1)
    {
        // Demo directed weighted graph with 5 vertices
        Graph g(5, true);
        g.addEdge(0, 1, 4);
        g.addEdge(0, 2, 1);
        g.addEdge(2, 1, 2);
        g.addEdge(1, 3, 1);
        g.addEdge(2, 3, 5);
        g.addEdge(3, 4, 3);
        g.sortLists();
        g.printGraph();
        g.BFS(0);
        g.DFS(0);
        return 0;
    }

    int V = 0, E = 0, dir = 0;
    cout << "Number of vertices (1-50): ";
    if (!(cin >> V) || V < 1 || V > 50)
    {
        cout << "Invalid number of vertices." << endl;
        return 0;
    }
    cout << "Directed graph? (1 = yes, 0 = no): ";
    if (!(cin >> dir))
        return 0;
    cout << "Number of edges: ";
    if (!(cin >> E))
        return 0;

    Graph g(V, dir == 1);
    cout << "Enter each edge as:  from to weight   (vertices are 0 to " << V - 1 << ")" << endl;
    for (int i = 0; i < E; i++)
    {
        int u, v, w;
        if (!(cin >> u >> v >> w))
        {
            cout << "Invalid input - stopping." << endl;
            return 0;
        }
        if (!g.addEdge(u, v, w))
        {
            cout << "Invalid edge, try again." << endl;
            i--;
        }
    }
    g.sortLists();

    int start = 0;
    cout << "Start vertex for BFS/DFS: ";
    if (!(cin >> start) || start < 0 || start >= V)
    {
        cout << "Invalid start vertex." << endl;
        return 0;
    }

    cout << endl;
    g.printGraph();
    g.BFS(start);
    g.DFS(start);
    return 0;
}
