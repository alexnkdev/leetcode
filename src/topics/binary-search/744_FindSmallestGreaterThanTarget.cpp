class Solution {
  public:
    char nextGreatestLetter(vector<char>& l, char target) {
      int low = 0;
      int high = l.size();
      while (low < high) {
        int mid = low + (high - low) / 2;
        if (l[mid] <= target) {
          low = mid + 1;
        } else {
          high = mid;
        }
      }
      if (low < l.size()) {
        return l[low];
      }
      return l[0];
    }
};
