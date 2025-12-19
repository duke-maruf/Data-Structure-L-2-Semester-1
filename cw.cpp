#include <iostream>
using namespace std;

const int MAX = 100;
int adj[MAX][MAX] = {0}; // Adjacency matrix
int degree[MAX] = {0};   // Array to store degrees

int main() {
    int n;
    cout << "Enter number of nodes: ";
    cin >> n;

    // Create adjacency matrix
    cout << "Enter adjacency matrix (0 for no edge, 1 or 2 for edges):\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> adj[i][j];
        }
    }

    // 1. Find each node's connections
    cout << "\nNode connections (outgoing edges):\n";
    for (int i = 0; i < n; i++) {
        cout << "Node " << i << " is connected to: ";
        for (int j = 0; j < n; j++) {
            if (adj[i][j] > 0) {
                cout << "Node " << j << " ";
            }
        }
        cout << "\n";
    }

    // 2. Find highest degree nodes
    int maxDeg = -1;
    for (int i = 0; i < n; i++) {
        degree[i] = 0; // Reset degree array
        for (int j = 0; j < n; j++) {
            degree[i] += adj[i][j];
        }
        if (degree[i] > maxDeg) {
            maxDeg = degree[i];
        }
    }
    cout << "\nHighest degree nodes (Degree = " << maxDeg << "):\n";
    for (int i = 0; i < n; i++) {
        if (degree[i] == maxDeg) {
            cout << "Node " << i << "\n";
        }
    }

    // 3. Query based on degree
    int nodeQuery;
    cout << "\nEnter node index to find its degree (e.g., 0 for Node 0): ";
    cin >> nodeQuery;
    if (nodeQuery >= 0 && nodeQuery < n) {
        cout << "Node " << nodeQuery << " has degree: " << degree[nodeQuery] << "\n";
    } else {
        cout << "Invalid node index.\n";
    }

    // 4. Find adjacent nodes for a node
    int nodeAdj;
    cout << "\nEnter node to find its adjacent nodes (outgoing): ";
    cin >> nodeAdj;
    if (nodeAdj >= 0 && nodeAdj < n) {
        cout << "Adjacent nodes of Node " << nodeAdj << ":\n";
        for (int j = 0; j < n; j++) {
            if (adj[nodeAdj][j] > 0) {
                cout << "Node " << j << " ";
            }
        }
        cout << "\n";
    } else {
        cout << "Invalid node index.\n";
    }

    // 5. Custom Loop Rule: All diagonal elements must be 0 to detect loop
bool allDiagonalZero = true;
for (int i = 0; i < n; i++) {
    if (adj[i][i] != 0) {
        allDiagonalZero = false;
        break;
    }
}
cout << "\nLoop detected: " << (allDiagonalZero ? "Yes" : "No") << "\n";


    // 6. Check for multigraph
    bool isMultigraph = false;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (adj[i][j] > 1) {
                isMultigraph = true;
                break;
            }
        }
        if (isMultigraph) break;
    }
    cout << "Multigraph detected: " << (isMultigraph ? "Yes" : "No") << "\n";

    // 7. Connect through one intermediate node
    cout << "\nNodes not directly connected but connected through one node:\n";
    for (int i = 0; i < n; i++) {
        for (int j = i+1; j < n; j++) {
            if (adj[i][j] == 0) { // not directly connected
                bool found = false;
                for (int k = 0; k < n; k++) {
                    if (adj[i][k] > 0 && adj[k][j] > 0) {
                        cout << "Node " << i << " and Node " << j << " are connected through Node " << k << "\n";
                        found = true;
                        break;
                    }
                }
                if (!found) {
                    // Will check two nodes later
                }
            }
        }
    }

  // 8. Connect through two intermediate nodes
    cout << "\n--- Nodes connected through TWO intermediate nodes ---\n";
    bool found = false;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i != j && adj[i][j] == 0) { // Only check unconnected pairs
                for (int k1 = 0; k1 < n; k1++) {
                    for (int k2 = 0; k2 < n; k2++) {
                        if (adj[i][k1] > 0 && adj[k1][k2] > 0 && adj[k2][j] > 0) {
                            cout << "Node " << i << " and Node " << j
                                 << " are connected through Nodes " << k1
                                 << " and " << k2 << "\n";
                            found = true;
                        }
                    }
                }
            }
        }
    }

    if (!found) {
        cout << "No connections found through two intermediate nodes.\n";
    }
    return 0;
}

