#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    vector<int> bfsofGraph(int v, vector<int> adj[]) {
        int vis[v] = {0};
        vis[0] = 1;
        queue<int> q;
        q.push(0);
        vector<int> bfs;
        while (!q.empty()) {
            int node = q.front();
            q.pop();
            bfs.push_back(node);
            for (auto it : adj[node]) {
                if (!vis[it]) {
                    vis[it] = 1;
                    q.push(it);
                }
            }
        }
        return bfs;
    }
};
int main() {
    int v = 5;
    vector<int> adj[5];
    adj[0]={1,2,3};
    adj[1] = {0};
    adj[2] = {4};
    adj[3] = {0};
    adj[4] = {0};

    Solution obj;
    vector<int> res = obj.bfsofGraph(v, adj);

    for (int x : res) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
