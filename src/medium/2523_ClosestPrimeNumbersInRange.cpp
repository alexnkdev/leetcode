class Solution {
  public:
    vector<int> closestPrimes(int l, int r) {
      vector<bool> isPrime = sieve(r);
      vector<int> ans = {-1, -1};
      int min = -1;
      int prev = -1;
      for (int i = l; i <= r; i++) {
        if (!isPrime[i]) {
            continue;
        }
        if (prev == -1) {
            prev = i;
            continue;
        }
        int diff = i - prev;
        if (min == -1 || diff < min) {
            min = diff;
            ans = {prev, i};
        }
        prev = i;
      }
      return ans;
    }

    vector<bool> sieve(int max) {
      vector<bool> isPrime(max + 1, true);
      isPrime[1] = false;
      for (int i = 2; i * i <= max; i++) {
        if (isPrime[i]) {
          for (int j = i * i; j <= max; j += i) {
            isPrime[j] = false;
          }
        }
      }
      return isPrime;
    }
};
