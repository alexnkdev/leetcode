class Solution {
  public:
    bool canPartition(vector<int>& nums) {
      int sum = 0;
      for (int x : nums) {
        sum += x;
      }
      if (sum % 2 != 0) {
        return false;
      }
      int n = nums.size();
      vector<vector<bool>> can(n + 1, vector<bool>(sum + 1));
      can[0][0] = true;
      for (int i = 1; i <= n; i++) {
        int val = nums[i - 1];
        for (int s = 0; s <= sum / 2; s++) {
          can[i][s] = can[i - 1][s];
          if (s - val >= 0) {
            can[i][s] = can[i][s] || can[i - 1][s - val];
          }
        }
      }
      return can[n][sum / 2];
    }
};
