class TreeAncestor {
  public:
    static constexpr int MAX = 20;
    vector<vector<int>> up;

    TreeAncestor(int n, vector<int>& parent) {
      up = vector<vector<int>>(MAX, vector<int>(n));
      up[0] = parent;
      for (int i = 1; i < MAX; i++) {
        for (int j = 0; j < n; j++) {
          up[i][j] = up[i - 1][j] == -1 ? -1 : up[i - 1][up[i - 1][j]];
        }
      }
    }

    int getKthAncestor(int node, int k) {
      int current = node;
      for (int i = 0; i < MAX; i++) {
        if (k >> i & 1) {
          int next = up[i][current];
          if (next == -1) {
            return -1;
          }
          current = next;
        }
      }
      return current;
    }
};
