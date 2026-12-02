class Solution {
  public:
    int rotatedArrayMinimum(vector<int>& nums) {
      int low = 0;
      int high = nums.size();
      int last = nums.back();
      while (low < high) {
        int mid = low + (high - low) / 2;
        if (nums[mid] > last) {
          low = mid + 1;
        } else {
          high = mid;
        }
      }
      return nums[low];
    }
};
