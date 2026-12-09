// Lab 13 - Task 2 (Theory check + model): Airline Routes
//
// ANSWER: use a DIRECTED MULTIGRAPH
//   * Directed   - a flight goes from one city to another (A -> B is not B -> A).
//   * Multigraph - several parallel edges between the same two cities, one for each daily flight.
//   * Self-loop  - a sightseeing trip that starts and ends in Miami is an edge Miami -> Miami.
//
// The exact route table is not printed in the manual, so the cities/flights below are a sample.
#include <iostream>
#include <string>
#include <vector>
using namespace std;

const int V = 4;
string city[V] = {"New York", "Miami", "Chicago", "Los Angeles"};

// every edge = one flight; flights are stored in an adjacency list (duplicates allowed)
vector<pair<int, string>> adj[V];

void addFlight(int from, int to, const string &flightNo)
{
    adj[from].push_back(make_pair(to, flightNo));
}

int main()
{
    addFlight(0, 1, "NY-MI 08:00");      // New York -> Miami (3 daily flights = 3 parallel edges)
    addFlight(0, 1, "NY-MI 13:00");
    addFlight(0, 1, "NY-MI 19:00");
    addFlight(1, 0, "MI-NY 10:00");      // Miami -> New York
    addFlight(2, 1, "CH-MI 09:30");      // Chicago -> Miami
    addFlight(1, 3, "MI-LA 15:00");      // Miami -> Los Angeles
    addFlight(1, 1, "MI-Sightseeing");   // SELF-LOOP: Miami -> Miami

    cout << "Directed multigraph - adjacency list (one entry per flight):" << endl;
    for (int i = 0; i < V; i++)
    {
        cout << city[i] << " -> ";
        if (adj[i].empty())
            cout << "(no outgoing flights)";
        for (size_t k = 0; k < adj[i].size(); k++)
            cout << city[adj[i][k].first] << " [" << adj[i][k].second << "]  ";
        cout << endl;
    }

    // Count parallel flights and self-loops
    int parallel = 0;
    for (size_t k = 0; k < adj[0].size(); k++)
        if (adj[0][k].first == 1)
            parallel++;
    cout << "\nParallel flights New York -> Miami: " << parallel << endl;

    int loops = 0;
    for (int i = 0; i < V; i++)
        for (size_t k = 0; k < adj[i].size(); k++)
            if (adj[i][k].first == i)
                loops++;
    cout << "Self-loops (sightseeing trips)    : " << loops << " (Miami -> Miami)" << endl;
    return 0;
}
