class Solution {
  public:
    bool isPerfectSquare(int num) {
      long long low = 1;
      long long high = num;
      while (low < high) {
        long long mid = low + (high - low) / 2;
        if (mid * mid < num) {
          low = mid + 1;
        } else {
          high = mid;
        }
      }
      return high * high == num;
    }
};
