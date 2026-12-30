class Solution {
  public:
    int coinChange(vector<int>& cs, int am) {
      vector<int> dp(am + 1, -1);
      dp[0] = 0;
      for (int i = 1; i <= am; i++) {
        for (int coin : cs) {
          if (i - coin >= 0 && dp[i - coin] != -1) {
            dp[i] = dp[i] == -1 ? (dp[i - coin] + 1) : min(dp[i], dp[i - coin] + 1);
          }
        }
      }
      return dp[am];
    }
};
