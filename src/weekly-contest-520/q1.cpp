class Solution {
public:
    int countIntersectingIntervals(vector<vector<int>>& intervals) {
      int n = intervals.size();
      int ret = 0;
      for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
          vector<int> f = intervals[i];
          vector<int> s = intervals[j];
          if (f[0] > s[0]) {
            swap(f, s);
          }
          bool intersect = f[1] >= s[0];
          if (intersect) {
            ret++;
          }
        }
      }
      return ret;
    }
};
