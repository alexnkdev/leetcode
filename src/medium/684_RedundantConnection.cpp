class Solution {
  private:
    class DSU {

      vector<int> sz;
      vector<int> parent;

      public:
      DSU(int n): sz(n, 1), parent(n, 0) {
        iota(parent.begin(), parent.end(), 0);
      }

      int find(int x) {
        while (x != parent[x]) {
          x = parent[x];
        }
        return parent[x];
      }

      bool join(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) {
          return false;
        }
        if (sz[a] < sz[b]) {
          swap(a, b);
        }
        parent[b] = a;
        sz[a] += sz[b];
        return true;
      }

    };
  public:
    vector<int> findRedundantConnection(vector<vector<int>>& e) {
      DSU dsu(e.size());
      for (vector<int>& edge : e) {
        int from = edge[0] - 1;
        int to = edge[1] - 1;
        if (!dsu.join(from, to)) {
          return edge;
        }
      }
      return {};
    }
};
