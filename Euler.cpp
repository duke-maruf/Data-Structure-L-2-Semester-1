#include <iostream>
#include <vector>
using namespace std;

string euler_path_or_circuit(vector<int> adj[], int n) {
    int odd = 0;
    for (int i = 0; i < n; i++) {
        if (adj[i].size() % 2 != 0) {
            odd++;
        }
    }

    if (odd == 0)
        return "Eulerian Circuit";
    else if (odd == 2)
        return "Eulerian Path";
    else
        return "Not Eulerian";
}

int main() {
    // Adjacency list (same as Python example)
    vector<int> adj[5];  // 5 to safely handle nodes 0–4
    adj[0] = {1, 2, 3};
    adj[1] = {0, 2};
    adj[2] = {0, 1, 3};
    adj[3] = {0, 2};

    cout << euler_path_or_circuit(adj, 4) << endl; // 4 nodes (0 to 3)

    return 0;
}
