class Solution {
  public:
    int lengthOfLIS(vector<int>& nums) {
      int n = nums.size();
      vector<int> lis;
      for (int i = 0; i < nums.size(); i++) {
        int val = nums[i];
        auto iter = lower_bound(lis.begin(), lis.end(), val);
        if (iter == lis.end()) {
          lis.push_back(val);
        } else {
          lis[iter - lis.begin()] = val;
        }
      }
      return lis.size();
    }
};
