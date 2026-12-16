class Solution {
  public:
    vector<int> forecastSqualls(vector<int>& s) {
      int n = s.size();
      stack<int> mst;
      int st = 0;
      vector<int> ret;
      while (st < s.size() && s[st] < 0) {
        ret.push_back(s[st]);
        st++;
      }
      for (int i = st; i < n; i++) {
        if (s[i] > 0) {
          mst.push(i);
          continue;
        }
        int pwr = -s[i];
        while (!mst.empty()) {
          int top = mst.top();
          if (s[top] < pwr) {
            mst.pop();
          } else {
            break;
          }
        }
        if (mst.empty()) {
            ret.push_back(s[i]);
        } else {
            if (s[mst.top()] == pwr) {
                mst.pop();
            }
        }
      }
      vector<int> rem;
      while (!mst.empty()) {
        rem.push_back(s[mst.top()]);
        mst.pop();
      }
      reverse(rem.begin(), rem.end());
      for (int x : rem) {
        ret.push_back(x);
      }
      return ret;
    }
};
