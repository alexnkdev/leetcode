class Solution {
  public:
    int distinctPrimeFactors(vector<int>& nums) {
      static const vector<int> primes = sieve(1000);
      unordered_set<int> factors;
      for (int x : nums) {
        for (int i : primes) {
          if (i > x) {
            break;
          }
          if (x % i == 0) {
            factors.insert(i);
          }
        }
      }
      return factors.size();
    }

    vector<int> sieve(int max) {
      vector<bool> isPrime(max + 1, true);
      isPrime[0] = false;
      isPrime[1] = false;
      for (int i = 2; i * i <= max; i++) {
        if (!isPrime[i]) {
          continue;
        }
        for (int j = i * i; j <= max; j += i) {
          isPrime[j] = false;
        }
      }
      vector<int> primes;
      for (int i = 2; i <= max; i++) {
        if (isPrime[i]) {
            primes.push_back(i);
        }
      }
      return primes;
    }
};
