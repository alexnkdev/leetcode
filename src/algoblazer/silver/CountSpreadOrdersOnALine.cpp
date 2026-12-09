class Solution {
  public:
    int countSpreadOrders(int n, vector<int>& sources) {
      queue<int> q;
      vector<bool> visited(n);
      long MOD = 1000000000 + 7;
      long ret = 0;
      for (int source : sources) {
        q.push(source);
        visited[source] = true;
      }
      ret += fact(sources.size(), MOD);
      while (true) {
        vector<int> marked;
        while (!q.empty()) {
          int cur = q.front(); q.pop();
          if (cur - 1 >= 0 && !visited[cur - 1]) {
            visited[cur - 1] = true;
            marked.push_back(cur - 1);
          }
          if (cur + 1 < n && !visited[cur + 1]) {
            visited[cur + 1] = true;
            marked.push_back(cur + 1);
          }
        }
        long f = fact(marked.size(), MOD);
        ret = (ret * f) % MOD;
        if (marked.empty()) {
          break;
        }
        for (int x : marked) {
          q.push(x);
        }
      }
      return ret;
    }

    long fact(int n, long MOD) {
      long ret = 1;
      for (int i = 1; i <= n; i++) {
        ret = (ret * i) % MOD;
      }
      return ret;
    }
};
