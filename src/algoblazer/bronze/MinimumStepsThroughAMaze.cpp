class Solution {
  public:
    int minimumMazeSteps(vector<vector<int>>& matrix) {
      int n = matrix.size();
      int m = matrix[0].size();
      vector<vector<bool>> visited(n, vector<bool>(m, false));
      int d[n][m];
      d[0][0] = 0;
      queue<pair<int, int>> q;
      if (matrix[0][0] == 1) {
        return -1;
      }
      q.push({0, 0});
      int di[] = { 0, 0, 1, -1 };
      int dj[] = { 1, -1, 0, 0 };
      while (!q.empty()) {
        pair<int, int> cur = q.front();
        visited[cur.first][cur.second] = true;
        q.pop();
        for (int k = 0; k < 4; k++) {
          int ni = cur.first + di[k];
          int nj = cur.second + dj[k];
          if (ni >= 0 && nj >= 0 && ni < n && nj < m) {
            if (matrix[ni][nj] == 0 && !visited[ni][nj]) {
              q.push({ni, nj});
              visited[ni][nj] = true;
              d[ni][nj] = d[cur.first][cur.second] + 1;
            }
          }
        }
      }
      return visited[n - 1][m - 1] ? d[n - 1][m - 1] : -1;
    }
};
