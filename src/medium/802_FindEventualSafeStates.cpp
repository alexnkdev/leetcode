class Solution {
  public:
    vector<int> eventualSafeNodes(vector<vector<int>>& g) {
      int n = g.size();
      vector<int> out(n);
      vector<vector<int>> adj(n);
      for (int u = 0; u < n; u++) {
        out[u] = g[u].size();
        for (int v : g[u]) {
          adj[v].push_back(u);
        }
      }
      queue<int> q;
      for (int i = 0; i < n; i++) {
        if (out[i] == 0) {
          q.push(i);
        }
      }
      vector<int> ret;
      vector<bool> safe(n);
      while (!q.empty()) {
        int current = q.front(); q.pop();
        safe[current] = true;
        for (int next : adj[current]) {
          if (--out[next] == 0) {
            q.push(next);
          }
        }
      }
      for (int i = 0; i < n; i++) {
        if (safe[i]) {
          ret.push_back(i);
        }
      }
      return ret;
    }
};
