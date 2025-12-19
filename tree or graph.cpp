#include <bits/stdc++.h>
using namespace std;

bool isTree(int n, vector<vector<int>>& adj) {
    vector<bool> visited(n, false);
    int edgeCount = 0;

    // Count edges from adjacency list
    for (int u = 0; u < n; u++) {
        for (int v : adj[u]) {
            if (u < v) edgeCount++; // count each undirected edge once
        }
    }

    // Tree must have exactly n-1 edges
    if (edgeCount != n - 1) return false;

    // DFS to check connectivity
    function<void(int)> dfs = [&](int u) {
        visited[u] = true;
        for (int v : adj[u]) {
            if (!visited[v]) dfs(v);
        }
    };

    dfs(0); // start from node 0

    // Check if all nodes are visited
    for (bool v : visited) {
        if (!v) return false;
    }

    return true; // connected + n-1 edges => tree
}

int main() {
    int n = 4; // number of nodes

    // Hardcoded adjacency list
    vector<vector<int>> adj = {
        {1, 2}, // Node 0 connects to 1 and 2
        {0},    // Node 1 connects to 0
        {0, 3}, // Node 2 connects to 0 and 3
        {2}     // Node 3 connects to 2
    };

    if (isTree(n, adj))
        cout << "It is a Tree\n";
    else
        cout << "It is a Graph (not a tree)\n";

    return 0;
}
