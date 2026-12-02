class Solution {
  public:
    int arrangeCoins(int n) {
      long long low = 1;
      long long high = (long long)n + 1;
      while (low < high) {
        long long mid = low + (high - low) / 2;
        long long coins = mid * (mid + 1) / 2;
        if (coins <= n) {
          low = mid + 1;
        } else {
          // coins > n 
          high = mid;
        }
      }
      return (int)(high - 1);
    }
};
