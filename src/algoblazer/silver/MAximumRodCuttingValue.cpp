class Solution {
  public:
    int maxRodValue(vector<int>& p, int n) {
      vector<int> dp(n + 1);
      dp[0] = 0;
      for (int i = 1; i <= n; i++) {
        dp[i] = 0;
        for (int j = 0; j < p.size(); j++) {
          if (i - (j + 1) >= 0) {
            dp[i] = max(dp[i], dp[i - (j + 1)] + p[j]);
          }
        }
      }
      return dp[n];
    }
};
