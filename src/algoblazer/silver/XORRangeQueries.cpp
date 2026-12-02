class Solution {
  public:
    vector<int> xorRangeQueries(vector<int>& nums, vector<vector<int>>& q) {
      int n = nums.size();
      int p[n + 1];
      p[0] = 0;
      for (int i = 1; i <= n; i++) {
        p[i] = p[i - 1] ^ nums[i - 1];
      }
      vector<int> ret;
      for (vector<int> query : q) {
        ret.push_back(p[query[1] + 1] ^ p[query[0]]);
      }
      return ret;
    }
};
