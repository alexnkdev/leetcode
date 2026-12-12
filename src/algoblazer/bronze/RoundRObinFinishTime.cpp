class Solution {
  public:
    int roundRobinFinishTime(vector<int>& c, int k) {
      queue<int> q;
      int n = c.size();
      for (int i = 0 ; i < n; i++) {
        q.push(i);
      }
      vector<int> cnt(n);
      int time = 0;
      while (true) {
        time++;
        int current = q.front(); q.pop();
        cnt[current]++;
        if (cnt[current] < c[current]) {
          q.push(current);
        } else {
          if (current == k) {
            return time;
          }
        }
      }
      return 0;
    }
};
