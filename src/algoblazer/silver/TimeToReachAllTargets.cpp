class Solution {
  public:
    int timeToReachAll(vector<string>& grid) {
      int n = grid.size();
      int m = grid[0].length();
      queue<pair<int, int>> q;
      vector<vector<int>> d(n, vector<int>(m));
      for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
          if (grid[i][j] == 'S') {
            q.emplace(i, j);
            d[i][j] = 0;
          } else {
            d[i][j] = -1;
          }
        }
      }
      while (!q.empty()) {
        auto [ci, cj] = q.front(); q.pop();
        for (auto [di, dj] : {pair{0, 1}, {0, -1}, {1, 0}, {-1, 0}}) {
          int ni = ci + di;
          int nj = cj + dj;
          if (ni >= 0 && nj >= 0 && ni < n 
              && nj < m) {
            if (d[ni][nj] == -1 && (grid[ni][nj] == '.'
                || grid[ni][nj] == 'T')) {
              d[ni][nj] = d[ci][cj] + 1;
              q.push(make_pair(ni, nj));
            }
          }
        }
      }
      int ret = 0;
      for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
          if (grid[i][j] == 'T') {
            if (d[i][j] == -1) {
              return -1;
            }
            ret = max(ret, d[i][j]);
          }
        }
      }
      return ret;
    }
};
