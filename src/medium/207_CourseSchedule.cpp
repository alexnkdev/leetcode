class Solution {
public:
    bool canFinish(int n, vector<vector<int>>& preq) {
        vector<int> indeg(n, 0);
        vector<vector<int>> adj(n);
        for (auto& e : preq) {
            int course = e[0];
            int precourse = e[1];
            adj[precourse].push_back(course);
            indeg[course]++;
        }
        queue<int> q;
        for (int i = 0; i < n; i++) {
            if (indeg[i] == 0) {
                q.push(i);
            }
        }
        int done = 0;
        while (!q.empty()) {
            done++;
            int current = q.front(); q.pop();
            for (int next : adj[current]) {
                if (--indeg[next] == 0) {
                    q.push(next);
                }
            }
        }
        return done == n;
    }
};
