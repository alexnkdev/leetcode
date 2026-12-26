class Solution {
  private:
    class BIT {
      
      int n;
      vector<int> t;

      public:
      BIT(int n) :
        n(n), t(n + 1)  
      {}

      void add(int index, long long delta) {
        for (; index <= n; index += index & -index) {
          t[index] += delta;
        }
      }

      long long sum(int index) {
        long long s = 0;
        for (; index > 0; index -= index & -index) {
          s += t[index];
        }
        return s;
      }

      long long sum(int l, int r) {
        return sum(r) - sum(l - 1);
      }

    };
  public:
    int reversePairs(vector<int>& nums) {
      int n = nums.size();
      
      vector<long long> sorted(nums.begin(), nums.end());
      for (int x : nums) {
        sorted.push_back(x * 2LL);
      }
      sort(sorted.begin(), sorted.end());


      unordered_map<long long, int> ranks;

      int sz = 1;
      for (long long x : sorted) {
        if (!ranks.contains(x)) {
          ranks[x] = sz++;
        }
      }

      BIT bit(sz);
      
      long long ret = 0;
      for (int i = n - 1; i >= 0; i--) {
        long long val = bit.sum(0, ranks[nums[i]] - 1);
        bit.add(ranks[2LL * nums[i]], 1);
        ret += val;
      }
      return ret;
    }
};
