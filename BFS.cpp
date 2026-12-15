
// Include the libraries required for the program
#include <iostream>
#include <vector>
#include <queue>

using namespace std;

class Graph { // Class to represent a graph

private:
    int vertices; // Number of vertices in the graph
    vector<int> adj[10]; // Adjacency list to store the graph

public:

    // Constructor to initialize the number of vertices
    Graph(int v) {
        vertices = v;
    }

    // Function to add an edge between two vertices
    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // Function to implement Breadth-First Search
    void BFS(int start) {

        bool visited[10] = {false}; // Array to keep track of visited vertices
        queue<int> q; // Queue to store the vertices to be visited

        visited[start] = true; // Mark the starting vertex as visited
        q.push(start); // Push the starting vertex into the queue

        while (!q.empty()) { // While the queue is not empty

            int current = q.front(); // Get the front vertex from the queue
            q.pop(); // Remove the front vertex from the queue

            cout << current << " "; // Print the current vertex

            // Iterate through all the neighbours of the current vertex
            for (int neighbour : adj[current]) {

                if (!visited[neighbour]) { // If the neighbour has not been visited yet

                    visited[neighbour] = true; // Mark the neighbour as visited
                    q.push(neighbour); // Push the neighbour into the queue
                }
            }
        }
    }
};

int main() {

    Graph g(7); // Create a graph with 7 vertices (0 to 6)

    // Add edges
    g.addEdge(0, 1); // Add an edge between vertex 0 and vertex 1
    g.addEdge(0, 2); // Add an edge between vertex 0 and vertex 2
    g.addEdge(1, 3); // Add an edge between vertex 1 and vertex 3
    g.addEdge(1, 4); // Add an edge between vertex 1 and vertex 4
    g.addEdge(2, 5); // Add an edge between vertex 2 and vertex 5
    g.addEdge(2, 6); // Add an edge between vertex 2 and vertex 6

    // Perform BFS starting from vertex 0
    cout << "BFS Traversal: ";
    g.BFS(0);

    return 0;
}
