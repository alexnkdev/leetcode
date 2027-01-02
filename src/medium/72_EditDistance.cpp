class Solution {
  public:
    int minDistance(string w1, string w2) {
      int n = w1.length();
      int m = w2.length();
      vector<vector<int>> dp(n + 1, vector<int>(m + 1, max(n, m)));
      for (int i = 0; i <= n; i++) {
        dp[i][0] = i;
      }
      for (int j = 0; j <= m; j++) {
        dp[0][j] = j;
      }
      for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
          if (w1[i - 1] == w2[j - 1]) {
            dp[i][j] = dp[i - 1][j - 1];
          }
          dp[i][j] = min(dp[i][j], dp[i - 1][j] + 1);
          dp[i][j] = min(dp[i][j], dp[i][j - 1] + 1);
          dp[i][j] = min(dp[i][j], dp[i - 1][j - 1] + 1);
        }
      }
      return dp[n][m];
    }
};
