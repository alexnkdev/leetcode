class Solution {
public:
    bool canFinish(int n, vector<vector<int>>& preq) {
        vector<int> indeg(n, 0);
        vector<vector<int>> adj(n);
        for (auto& e : preq) {
            int u = e[0];
            int v = e[1];
            adj[v].push_back(u);
            indeg[u]++;
        }
        queue<int> q;
        for (int i = 0; i < n; i++) {
            if (indeg[i] == 0) {
                q.push(i);
            }
        }
        vector<int> order;
        while (!q.empty()) {
            int current = q.front(); q.pop();
            order.push_back(current);
            for (int v : adj[current]) {
                if (--indeg[v] == 0) {
                    q.push(v);
                }
            }
        }
        return order.size() == n;
    }
};
