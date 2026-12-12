class Solution {
  public:
    long long minEqualizeCost(vector<int>& v) {
      auto mid = v.begin() + v.size() / 2;
      nth_element(v.begin(), mid, v.end());
      long long ret = 0;
      for (int x : v) {
        ret += abs((long long)x - *mid);
      }
      return ret;
    }
};
