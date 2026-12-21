class Solution {
public:
    int countGoodArrays(vector<int>& nums) {
        int MOD = 1000'000'000 + 7;
        int n = nums.size();
        vector<vector<long long>> dp(n, vector<long long>(151));
        for (int i = 1; i <= nums[0]; i++) {
            dp[0][i] = 1;
        }
        for (int i = 1; i < n; i++) {
            for (int num = 1; num <= nums[i]; num++) {
                dp[i][num] = (dp[i][num] + dp[i - 1][num + 1]) % MOD;
                dp[i][num] = (dp[i][num] + dp[i - 1][num]) % MOD;
                dp[i][num] = (dp[i][num] + dp[i - 1][num - 1]) % MOD;
            }
        }
        long long ret = 0;
        for (int i = 1; i <= 100; i++) {
            ret = (ret + dp[n - 1][i]) % MOD;
        }
        return ret;
    }
};
