class Solution {
  private:
    class DSU {

      vector<int> sz;
      vector<int> p;

      public:
        DSU(int n):
          sz(n, 1),
          p(n, 0)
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
    bool equationsPossible(vector<string>& eq) {
      DSU dsu(26);
      for (string& e : eq) {
        char c1 = e[1];
        char c2 = e[2];
        char var1 = e[0];
        char var2 = e[3];
        if (c1 == '=' && c2 == '=') {
          dsu.join(var1 - 'a', var2 - 'a');
        }
      }
      for (string& e : eq) {
        char c1 = e[1];
        char c2 = e[2];
        char var1 = e[0];
        char var2 = e[3];
        if (c1 == '!' && c2 == '=') {
          int g1 = dsu.find(var1 - 'a');
          int g2 = dsu.find(var2 - 'a');
          if (g1 == g2) {
            return false;
          }
        }
      }
      return true;
    }
};
