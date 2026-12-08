class Solution {
  public:
    int sortArray(vector<int>& nums, vector<int>& pre, vector<int>& cost) {
      queue<int> q;
      q.push(0);
      
      map<vector<int>, int> nodes;
      map<int, vector<int>> nodeToVector;
      nodes[nums] = 0;
      int node_cnt = 1;
      nodeToVector[0] = nums;

      vector<bool> is_end;
      is_end.push_back(isAscending(nums));

      using Edge = pair<int, int>;

      map<int, vector<Edge>> adj;
      while (!q.empty()) {
        auto current = move(q.front());
        q.pop();
        for (int i = 0; i < pre.size(); i++) {
          vector<int> reversed = reverse_prefix(
            nodeToVector[current], pre[i]);
          if (!nodes.contains(reversed)) {
            nodes[reversed] = node_cnt++;
            nodeToVector[node_cnt - 1] = reversed;
            is_end.push_back(isAscending(reversed));
            q.push(node_cnt - 1);
            adj[current].push_back(
                make_pair(node_cnt - 1, cost[i]));
          } else {
            adj[current].push_back(make_pair(nodes[reversed], cost[i]));
          }
        }
      }

      vector<int> d(node_cnt, -1);
      using Item = pair<int, int>;
      d[0] = 0;
      priority_queue<Item, vector<Item>, greater<Item>> pq;
      pq.emplace(0, 0);
      
      while (!pq.empty()) {
        auto [dist, u] = pq.top();
        pq.pop();
        if (dist > d[u]) {
            continue;
        }
        for (auto [v, w] : adj[u]) {
            int nd = dist + w;
            if (d[v] == -1 || nd < d[v]) {
                d[v] = nd;
                pq.emplace(nd, v);
            }
        }
      }
      
      int ret = -1;
      for (int i = 0; i < node_cnt; i++) {
        if (d[i] != -1 && is_end[i]) {
          ret = ret == -1 ? d[i] : min(ret, d[i]);
        }
      }
      return ret;
    }

    bool isAscending(vector<int>& x) {
      for (int i = 0; i < x.size() - 1; i++) {
        if (x[i + 1] < x[i]) {
          return false;
        }
      }
      return true;
    }

    vector<int> reverse_prefix(const vector<int>& nums, int len) {
      vector<int> ret = nums;
      for (int i = 0; i < len / 2; i++) {
        swap(ret[i], ret[len - i - 1]);
      }
      return ret;
    }

};
