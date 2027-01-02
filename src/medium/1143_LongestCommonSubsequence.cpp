class Solution {
  public:
    int longestCommonSubsequence(string t1, string t2) {
      int n = t1.length();
      int m = t2.length();
      vector<vector<int>> lcs(n + 1, vector<int>(m + 1));
      for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
          char first = t1[i - 1];
          char second = t2[j - 1];
          if (first == second) {
            lcs[i][j] = lcs[i - 1][j - 1] + 1;
          }
          lcs[i][j] = max(lcs[i][j], lcs[i - 1][j]);
          lcs[i][j] = max(lcs[i][j], lcs[i][j - 1]);
        }
      }
      return lcs[n][m];
    }
};
