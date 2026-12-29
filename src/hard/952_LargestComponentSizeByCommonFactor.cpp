class Solution {
  private:
    class DSU {
      vector<int> sz;
      vector<int> p;
      int maxGroup = 1;
      public:
      DSU(int n):
        sz(n, 1),
        p(n)
      {
        iota(p.begin(), p.end(), 0);
      }

      int find(int x) {
        if (x != p[x]) {
          p[x] = find(p[x]);
        }
        return p[x];
      }

      int max_group() {
        return maxGroup;
      }

      bool join(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) {
          return false;
        }
        if (sz[a] < sz[b]) {
          swap(a, b);
        }
        p[b] = a;
        sz[a] += sz[b];
        maxGroup = max(maxGroup, sz[a]);
        return true;
      }
    };
  public:
    int largestComponentSize(vector<int>& nums) {
      vector<int> spf = buildSpf(100'000);
      unordered_map<int, vector<int>> factorsToNum;
      for (int x : nums) {
        vector<int> factors = factorize(x, spf);
        for (int f : factors) {
          factorsToNum[f].push_back(x);
        }
      }
      DSU dsu(100'000 + 1);
      for (auto& [factor, nums] : factorsToNum) {
        int g = dsu.find(nums[0]);
        for (int i = 1; i < nums.size(); i++) {
          dsu.join(g, nums[i]);
        }
      }
      return dsu.max_group();
    }

    vector<int> buildSpf(int n) {
      vector<int> spf(n + 1, 0);
      for (int i = 2; i <= n; i++) {
        if (spf[i] != 0) {
          continue;
        }
        for (int j = i; j <= n; j+= i) {
          if (spf[j] == 0) {
            spf[j] = i;
          }
        }
      }
      return spf;
    }

    vector<int> factorize(int x, vector<int>& spf) {
      vector<int> factors;
      while (x > 1) {
        int p = spf[x];
        factors.push_back(p);
        while (x % p == 0) {
          x /= p;
        }
      }
      return factors;
    }
    
};
