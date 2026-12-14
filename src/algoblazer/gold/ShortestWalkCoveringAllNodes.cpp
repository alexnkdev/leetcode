class Solution {
  public:
    
    int shortestCoveringWalk(vector<vector<int>>& graph) {
      int n = graph.size();
      queue<pair<int, int>> q;
      for (int i = 0; i < n; i++) {
        q.push({i, 1 << i});
      }
      vector<vector<int>> d(n, vector<int>(1 << n, -1));
      for (int i = 0; i < n; i++) {
        d[i][1 << i] = 0;
      }
      while (!q.empty()) {
        auto [current, mask] = q.front(); q.pop();
        if (mask == ((1 << n) - 1)) {
          return d[current][mask];
        }
        for (int other : graph[current]) {
          int nmask = mask | (1 << other);
          if (d[other][nmask] == -1) {
            d[other][nmask] = d[current][mask] + 1;
            q.push({other, nmask});
          }
        }
      }
      return 444;
    }


};
