class Solution {
  private:
    struct DSU {
      vector<int> sz;
      vector<int> parent;
      vector<int> sum;

      int largestSum = 0;

      DSU(int n, vector<vector<int>>& g) {
        sz = vector<int>(n, 1);
        parent = vector<int>(n);
        sum = vector<int>(n);
        for (int i = 0; i < g.size(); i++) {
            for (int j = 0; j < g[0].size(); j++) {
                sum[i * g[0].size() + j] = g[i][j];
                if (g[i][j] > largestSum) {
                    largestSum = g[i][j];
                }
            }
        }
        for (int i = 0; i < n; i++) {
          parent[i] = i;
        }
      }

      int find(int x) {
        if (x != parent[x]) {
          parent[x] = find(parent[x]);
        }
        return parent[x];
      }

      void join(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) {
          return;
        }
        if (sz[a] < sz[b]) {
          swap(a, b);
        }
        parent[b] = a;
        sz[a] += sz[b];
        sum[a] += sum[b];
        if (sum[a] > largestSum) {
            largestSum = sum[a];
        }
      }

    };

  public:
    int mostSealsOnFloe(vector<vector<int>>& s) {
      int n = s.size();
      int m = s[0].size();
      int di[] = { 0, 0, 1, -1 };
      int dj[] = { 1, -1, 0, 0 };
      DSU dsu(n * m, s);
      for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
          if (s[i][j] > 0) {
            for (int k = 0; k < 4; k++) {
              int ni = i + di[k];
              int nj = j + dj[k];
              if (ni >= 0 && nj >= 0 && ni < n && nj < m && s[ni][nj] > 0) {
                dsu.join(i * m + j, ni * m + nj);
              }
            }
          }
        }
      }
      
      return dsu.largestSum;
    }
};
