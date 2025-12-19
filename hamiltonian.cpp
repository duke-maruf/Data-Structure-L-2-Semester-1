#include <iostream>
#include <vector>
using namespace std;

bool satisfies_dirac_theorem(vector<int> adj[], int n) {
    if (n < 3) return false; // Dirac's Theorem requires at least 3 vertices

    for (int i = 0; i < n; i++) {
        if (adj[i].size() < n / 2.0) { // Use float division like Python
            return false; // fails Dirac's condition
        }
    }

    return true;
}

int main() {
    vector<int> adj[4]; // 4 nodes: 0 to 3

    // Graph: complete graph (each node connected to all others)
    adj[0] = {1, 2, 3};
    adj[1] = {0, 2, 3};
    adj[2] = {0, 1, 3};
    adj[3] = {0, 1, 2};

    if (satisfies_dirac_theorem(adj, 4)) {
        cout << "Graph satisfies Dirac's Theorem → Hamiltonian Circuit exists" << endl;
    } else {
        cout << "Graph does NOT satisfy Dirac's Theorem" << endl;
    }

    return 0;
}
