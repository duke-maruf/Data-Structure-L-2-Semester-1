#include <iostream>
#include <vector>
using namespace std;

class Solution {
private:
    void dfs(int node, vector<int> adj[], int vis[], vector<int>& ls) {
        vis[node] = 1;
        ls.push_back(node);
        for (auto it : adj[node]) {
            if (!vis[it]) {
                dfs(it, adj, vis, ls);
            }
        }
    }

public:
    vector<int> dfsOfGraph(int v, vector<int> adj[]) {
        int vis[v] = {0};
        int start = 0;
        vector<int> ls;
        dfs(start, adj, vis, ls);
        return ls;
    }
};

int main() {
    int v = 5;
    vector<int> adj[5];
    adj[0]={1,2,4};
    adj[1] = {0};
    adj[2] = {0};
    adj[3] = {4};
    adj[4] = {0,3};

    Solution obj;
    vector<int> res = obj.dfsOfGraph(v, adj);

    for (int x : res) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
