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

      void join(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) {
          return;
        }
        if (sz[a] < sz[b]) {
          swap(a, b);
        }
        sz[a] += sz[b];
        p[b] = a;
      }
    };
  public:
    vector<bool> distanceLimitedPathsExist(int n, vector<vector<int>>& edges, vector<vector<int>>& q) {
      DSU dsu(n);
      sort(edges.begin(), edges.end(), [](vector<int>& e1, vector<int>& e2) {
        return e1[2] < e2[2];
          });

      vector<int> qidx(q.size());
      iota(qidx.begin(), qidx.end(), 0);
      sort(qidx.begin(), qidx.end(), [&q](int q1, int q2) {
        return q[q1][2] < q[q2][2];
          });
      
      int nextEdgeIdx = 0;
      vector<bool> ret(q.size());
      for (int idx : qidx) {
        vector<int> query = q[idx];
        while (nextEdgeIdx < edges.size() && edges[nextEdgeIdx][2] < query[2]) {
          dsu.join(edges[nextEdgeIdx][0], edges[nextEdgeIdx][1]);
          nextEdgeIdx++;
        }
        ret[idx] = dsu.find(query[0]) == dsu.find(query[1]);
      }
      return ret;
    }

};
