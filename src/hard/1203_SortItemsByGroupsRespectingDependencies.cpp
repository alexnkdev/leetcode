class Solution {
  private:
    vector<int> topoSort(const vector<vector<int>>& adj) {
      int n = adj.size();
      vector<int> indeg(n);
      for (int u = 0; u < n; u++) {
        for (int v : adj[u]) {
          indeg[v]++;
        }
      }

      queue<int> q;
      for (int i = 0; i < n; i++) {
        if (indeg[i] == 0) {
          q.push(i);
        }
      }

      vector<int> order;
      while (!q.empty()) {
        int cur = q.front(); q.pop();
        order.push_back(cur);
        for (int next : adj[cur]) {
          if (--indeg[next] == 0) {
            q.push(next);
          }
        }
      }
      if (order.size() < n) {
        return {};
      }
      return order;
    }
  public:
    vector<int> sortItems(int n, int m, vector<int>& g,
        vector<vector<int>>& beforeItems) {
      for (int i = 0; i < n; i++) {
        if (g[i] == -1) {
          g[i] = m++;
        }
      }
      vector<vector<int>> groupAdj(m);
      vector<vector<int>> itemAdj(n);
      
      for (int i = 0; i < n; i++) {
        for (int before : beforeItems[i]) {
          itemAdj[before].push_back(i);
          if (g[before] != g[i]) {
            groupAdj[g[before]].push_back(g[i]);
          }
        }
      }

      vector<int> groupOrder = topoSort(groupAdj);
      vector<int> itemOrder = topoSort(itemAdj);

      if (groupOrder.empty()) {
        return {};
      }

      if (itemOrder.empty()) {
        return {};
      }

      vector<vector<int>> groupItems(m);
      for (int item : itemOrder) {
        groupItems[g[item]].push_back(item);
      }
      vector<int> ret;
      for (int group : groupOrder) {
        for (int item : groupItems[group]) {
          ret.push_back(item);
        }
      }
      return ret;



    }
};
