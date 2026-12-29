class Solution {
public:
    vector<int> findOrder(int n, vector<vector<int>>& preq) {
        vector<int> indeg(n, 0);
        vector<vector<int>> adj(n);
        for (auto& e : preq) {
            int course = e[0];
            int preq = e[1];
            adj[preq].push_back(course);
            indeg[course]++;
        }
        vector<int> order;
        queue<int> q;
        for (int i = 0; i < n; i++) {
            if (indeg[i] == 0) {
                q.push(i);
            }
        }
        while (!q.empty()) {
            int current = q.front(); q.pop();
            order.push_back(current);
            for (int next : adj[current]) {
                if (--indeg[next] == 0) {
                    q.push(next);
                }
            }
        }
        if (order.size() < n) {
            return {};
        }
        return order;
    }
};
