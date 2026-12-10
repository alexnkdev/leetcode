class Solution {
  private:
    class UF {
      
      vector<int> parent;
      vector<int> sz;
      int groups;

      public:
      UF(int n) {
        parent = vector<int>(n);
        for (int i = 0; i < n; i++) {
          parent[i] = i;
        }
        groups = n;
        sz = vector<int>(n, 1);
      }


      int numGroups() const {
        return groups;
      }
      int find(int a) {
        if (parent[a] != a) {
          parent[a] = find(parent[a]);
        }
        return parent[a];
      }

      void join(int a, int b) {
        a = find(a); b = find(b);
        if (a != b) {
          if (sz[a] < sz[b]) {
            swap(a, b);
          }
          parent[b] = a;
          sz[a] += sz[b];
          groups--;
        }
      }
    };
  public:
    int findCircleNum(vector<vector<int>>& c) {
      int n = c.size();
      UF uf(n);
      for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
          if (c[i][j] == 1) {
            uf.join(i, j);
          }
        }
      }
      return uf.numGroups();
    }
};
