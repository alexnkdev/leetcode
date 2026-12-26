class Solution {
  private:
    class DSU {
      vector<int> sz;
      vector<int> p;
      public:
        DSU(int n):
          sz(n, 1), p(n)
      {
        iota(p.begin(), p.end(), 0);
      }
        
        int find(int x) {
          if (x != p[x]) {
            p[x] = find(p[x]);
          }
          return p[x];
        }

        bool join(int a, int b) {
          a = find(a); b = find(b);
          if (a == b) {
            return false;
          }
          if (sz[a] < sz[b]) {
            swap(a, b);
          }
          sz[a] += sz[b];
          p[b] = a;
          return true;
        }

    };
  public:
    int minCostConnectPoints(vector<vector<int>>& p) {
      vector<vector<int>> edges;
      int n = p.size();
      for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
          int w = dist(p[i], p[j]);
          edges.push_back({i, j, w});
        }
      }

      DSU dsu(n);

      sort(edges.begin(), edges.end(),
          [](vector<int>& e1, vector<int>& e2) {
              return e1[2] < e2[2];
          });

      int cost = 0;
      for (auto& edge : edges) {
        int u = edge[0];
        int v = edge[1];
        int w = edge[2];
        if (dsu.join(u, v)) {
          cost += w;
        }
      } 
      return cost;
    }

    int dist(vector<int>& p1, vector<int>& p2) {
      return abs(p1[0] - p2[0]) + abs(p1[1] - p2[1]);
    }
};
