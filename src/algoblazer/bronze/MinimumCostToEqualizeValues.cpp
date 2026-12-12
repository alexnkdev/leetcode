class Solution {
  public:
    long long minEqualizeCost(vector<int>& v) {
      long long ret = 0;
      sort(v.begin(), v.end());
      int target = v[v.size() / 2];
      for (int i = 0; i < v.size(); i++) {
        ret += abs(v[i] - target);
      }
      return ret;
    }
};
