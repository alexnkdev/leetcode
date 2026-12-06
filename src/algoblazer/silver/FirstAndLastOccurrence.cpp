class Solution {
  public:
    vector<int> occurrenceRange(vector<int>& nums, int target) {
      auto it_first = lower_bound(nums.begin(), nums.end(), target);
      auto it_last = upper_bound(it_first, nums.end(), target);
      if (it_first == nums.end() || *it_first != target) {
        return { -1, -1 };
      }
      int idx_first = 
        it_first != nums.end() && *it_first == target ? it_first - nums.begin() : -1;

      int idx_last = it_last - nums.begin() - 1;
      return { idx_first, idx_last };
    }
};
