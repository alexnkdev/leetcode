class Solution {
  public:
    int minimumTime(int n, vector<vector<int>>& rel, vector<int>& time) {
      vector<int> indeg(n);
      vector<vector<int>> adj(n);
      for (int i = 0; i < rel.size(); i++) {
        int prev = rel[i][0] - 1;
        int next = rel[i][1] - 1;
        indeg[next]++;
        adj[prev].push_back(next);
      }

      vector<int> start(n);
      queue<int> q;
      for (int i = 0; i < n; i++) {
        if (indeg[i] == 0) {
          q.push(i);
        }
      }

      while (!q.empty()) {
        int current = q.front(); q.pop();
        for (int next : adj[current]) {
          start[next] = max(start[next], start[current] + time[current]);
          if (--indeg[next] == 0) {
            q.push(next);
          }
        }
      }
      int ret = 0;
      for (int i = 0; i < n; i++) {
        ret = max(ret, start[i] + time[i]);
      }
      return ret;
    }
};
