class Solution {
  public:
    int minLargestStep(vector<int>& pos) {
      int first = 0;
      int second = 0;
      int ret = 0;
      for (int i = 1; i < pos.size() - 1; i++) {
        int val = pos[i];
        if (val - first > val - second) {
          ret = max(ret, val - first);
          first = val;
        } else {
          ret = max(ret, val - second);
          second = val;
        }
      }
      int last = pos[pos.size() - 1];
      ret = max(ret, last - first);
      ret = max(ret, last - second);
      return ret;
    }
};
