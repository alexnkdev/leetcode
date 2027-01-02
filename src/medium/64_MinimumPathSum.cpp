class Solution {
  public:
    int minPathSum(vector<vector<int>>& grid) {
      int n = grid.size();
      int m = grid[0].size();
      vector<vector<int>> d(n, vector<int>(m, n * m * 1000));
      d[0][0] = grid[0][0];
      for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
          if (i == 0 && j == 0) {
            continue;
          }
          if (i > 0) {
            d[i][j] = min(d[i][j], d[i - 1][j] + grid[i][j]);
          } 
          if (j > 0) {
            d[i][j] = min(d[i][j], d[i][j - 1] + grid[i][j]);
          }
        }
      }
      return d[n - 1][m - 1];
    }
};
