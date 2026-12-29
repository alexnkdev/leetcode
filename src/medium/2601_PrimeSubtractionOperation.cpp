class Solution {
  public:
    bool primeSubOperation(vector<int>& nums) {
      static const vector<int> primes = sieve(1000);
      for (int i = 0; i < nums.size(); i++) {
        int last = i > 0 ? nums[i - 1] : 0;
        auto x = lower_bound(primes.begin(), primes.end(),
            nums[i] - last);
        if (x != primes.begin()) {
          nums[i] -= *prev(x);
        }
        if (nums[i] <= last) {
            return false;
        }
      }
      return true;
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
