class Solution {
  public:
    int maxSatisfiableDemands(vector<int>& d, vector<int>& s) {
      sort(d.begin(), d.end());
      sort(s.begin(), s.end());
      int i = 0;
      int j = 0;
      int ret = 0;
      while (i < d.size() && j < s.size()) {
        if (s[j] >= d[i]) {
          ret++;
          j++;
          i++;
        } else {
          j++;
        } 
      }
      return ret;
    }
};
