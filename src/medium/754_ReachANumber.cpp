class Solution {
  public:
    int reachNumber(int t) {
      t = abs(t);
      int s = 0;
      int i = 0;
      int ret = 0;
      while (s < t) {
        i++;
        s += i;
        ret++;
      }
      while ((s - t) % 2 != 0) {
        ret++;
        i++;
        s += i; 
      }
      return ret;
    }
};
