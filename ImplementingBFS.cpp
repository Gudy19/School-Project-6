// Student Name: Obadiah Goodnews Chukwu
//School Project

#include <iostream>
#include <vector>
#include <queue>
#include <string>
#include <sstream>
using namespace std;

// --- Required function signature ---
void BFS(const vector<vector<int>>& adjList, int start) {
    int n = (int)adjList.size();
    if (start < 0 || start >= n) {
        cerr << "Invalid start vertex.\n";
        return;
    }

    vector<bool> visited(n, false);
    queue<int> q;

    visited[start] = true;
    q.push(start);

    while (!q.empty()) {
        int u = q.front(); q.pop();
        cout << u << " ";

        for (int v : adjList[u]) {
            if (!visited[v]) {
                visited[v] = true;
                q.push(v);
            }
        }
    }
    cout << "\n";
}

// Helper: read adjacency list lines like "i: 1, 2 3"
static vector<vector<int>> readAdjListFromStdin(int n) {
    vector<vector<int>> adj(n);
    string line;
    getline(cin, line); // consume leftover endline

    cout << "Paste " << n << " lines for the adjacency list (e.g. \"0: 1, 2\"):\n";
    for (int i = 0; i < n; ++i) {
        cout << i << ": ";
        getline(cin, line);

        // Keep only the part after the first colon (if any)
        size_t pos = line.find(':');
        string rhs = (pos == string::npos) ? line : line.substr(pos + 1);

        // Replace commas with spaces for easy parsing
        for (char& c : rhs) if (c == ',') c = ' ';

        // Parse integers from the remainder
        stringstream ss(rhs);
        int v;
        while (ss >> v) {
            // Basic guard; ignore out-of-range neighbors silently
            if (0 <= v && v < n) adj[i].push_back(v);
        }
    }
    return adj;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "Number of vertices: ";
    if (!(cin >> n) || n <= 0) {
        cerr << "Invalid n.\n";
        return 1;
    }

    auto adjList = readAdjListFromStdin(n);

    int start = 0;
    cout << "Start vertex (default 0): ";
    if (!(cin >> start)) { start = 0; }

    cout << "BFS order: ";
    BFS(adjList, start);
    return 0;
}


