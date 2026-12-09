// Lab 13 - Task 4: 9-node undirected graph (vertices 0 to 8) using an adjacency list,
// printing BFS and DFS traversals starting from node 0.
//
// NOTE: the picture of the graph from "Lab Task 4" is not inside the manual. The edge list below is
// a sample 9-node graph - replace the pairs in edges[] with the edges of YOUR lab-sheet graph.
#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

class Graph
{
    int V;
    vector<vector<int>> adj;

public:
    Graph(int V) : V(V), adj(V) {}

    void addEdge(int u, int v)
    {
        adj[u].push_back(v);
        adj[v].push_back(u);              // undirected
    }

    void sortLists()                      // visit neighbours in ascending order
    {
        for (int i = 0; i < V; i++)
            sort(adj[i].begin(), adj[i].end());
    }

    void printList() const
    {
        cout << "Adjacency list:" << endl;
        for (int i = 0; i < V; i++)
        {
            cout << i << " -> ";
            for (size_t k = 0; k < adj[i].size(); k++)
                cout << adj[i][k] << " ";
            cout << endl;
        }
    }

    // 1. Breadth-First Search (queue - level by level)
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
                int neighbor = adj[curr][k];
                if (!visited[neighbor])
                {
                    visited[neighbor] = true;
                    q.push(neighbor);
                }
            }
        }
        cout << endl;
    }

    // 2. Depth-First Search (recursion - goes deep first)
    void DFSUtil(int curr, vector<bool> &visited) const
    {
        visited[curr] = true;
        cout << curr << " ";
        for (size_t k = 0; k < adj[curr].size(); k++)
        {
            int neighbor = adj[curr][k];
            if (!visited[neighbor])
                DFSUtil(neighbor, visited);
        }
    }

    void DFS(int start) const
    {
        vector<bool> visited(V, false);
        cout << "DFS: ";
        DFSUtil(start, visited);
        cout << endl;
    }
};

int main()
{
    Graph g(9);

    int edges[][2] = {
        {0, 1}, {0, 2},
        {1, 3}, {1, 4},
        {2, 5}, {2, 6},
        {3, 7}, {4, 7},
        {5, 8}, {6, 8}};
    int edgeCount = sizeof(edges) / sizeof(edges[0]);

    for (int i = 0; i < edgeCount; i++)
        g.addEdge(edges[i][0], edges[i][1]);

    g.sortLists();
    g.printList();
    cout << endl;
    g.BFS(0);
    g.DFS(0);
    return 0;
}
