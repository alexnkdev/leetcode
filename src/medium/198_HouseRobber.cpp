class Solution {
  public:
    int rob(vector<int>& nums) {
      int n = nums.size();
      vector<int> dp(n + 1);
      for (int i = 1; i <= n; i++) {
        int val = nums[i - 1];
        dp[i] = val;
        dp[i] = max(dp[i], dp[i - 1]);
        if (i - 2 >= 0) {
          dp[i] = max(dp[i], dp[i - 2] + val);
        }
      }
      return dp[n];
    }
};
