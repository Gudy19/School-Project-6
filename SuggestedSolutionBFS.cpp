#include <iostream>
#include <vector>
#include <queue>

using namespace std;
// This function performs Breadth-First Search on a graph represented as an adjacency list.

void BFS(const vector<vector<int>>& adjList, int start) {
    int n = adjList.size(); // Number of vertices in the graph
    vector<bool> visited(n, false); // Keeps track of visited vertices to avoid revisiting them
    
    queue<int> q; // Queue to store the order of vertices to visit next
    
    // Explainable AI (XAI) Comment:
    // Step 1: Mark the starting vertex as visited and enqueue it.
    visited[start] = true;
    q.push(start);
    cout << "BFS traversal starting from vertex " << start << ": ";
   
    
    while (!q.empty()) {
        int current = q.front(); // Get the vertex at the front of the queue
        q.pop(); // Remove it from the queue as we are now visiting it
        cout << current << " "; // Output the current vertex
        // Explainable AI (XAI) Comment:
        // Explainable AI (XAI) Comment:
        // Step 2: For each neighbour of the current vertex, if it hasn't been visited,
        // mark it as visited and enqueue it for future exploration.
        for (int neighbour : adjList[current]) {
            if (!visited[neighbour]) {
                visited[neighbour] = true; // Mark as visited to avoid revisiting later
                q.push(neighbour); // Enqueue the neighbour for exploration
            }
        }
        
        // Explainable AI (XAI) Comment:
        // At this point in the loop, we have completed visiting the current vertex
        // and added all its unvisited neighbours to the queue.
        // The algorithm continues until all reachable vertices are visited.
    }
    
    cout << endl;
    // Explainable AI (XAI) Comment:
    
    // BFS ensures that all vertices are visited in order of their distance
    // from the start vertex (i.e., all nodes at distance k are visited
    // before nodes at distance k+1). This is why it finds the shortest path
    // in an unweighted graph.
}

int main() {
    // Example graph represented as an adjacency list:
    // 0 is connected to 1 and 2
    // 1 is connected to 0, 3, 4
    // 2 is connected to 0
    // 3 is connected to 1
    // 4 is connected to 1
    
    vector<vector<int>> adjList = {
        {1, 2},    // neighbours of vertex 0
        {0, 3, 4}, // neighbours of vertex 1
        {0},       // neighbours of vertex 2
        {1},       // neighbours of vertex 3
        {1}        // neighbours of vertex 4
    };
    BFS(adjList, 0); // Perform BFS starting from vertex 0
    
    return 0;
    
}
