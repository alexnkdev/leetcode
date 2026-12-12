class Solution {
  public:
    vector<int> peakIndices(vector<int>& nums) {
      vector<int> ret;
      for (int i = 1; i + 1 < nums.size(); i++) {
        if (nums[i] > nums[i - 1] &&
            nums[i] > nums[i + 1]) {
          ret.push_back(i);
        }
      }
      return ret;
    }
};
