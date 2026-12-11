class Solution {

  public:
    vector<int> positionAfterJumps(vector<int>& jumpTo,
        vector<vector<int>>& q) {
      int MAX = 30;
      int n = jumpTo.size();
      vector<vector<int>> up(MAX, vector<int>(n));
      for (int i = 0; i < n; i++) {
        up[0][i] = jumpTo[i];
      }
      for (int i = 1; i < MAX; i++) {
        for (int x = 0; x < n; x++) {
          up[i][x] = up[i - 1][up[i - 1][x]];
        }
      }

      vector<int> lol(q.size());
      for (int i = 0; i < q.size(); i++) {
        lol[i] = jump(up, q[i][0], q[i][1]);
      }
      return lol;
    }

    int jump(vector<vector<int>>& up, int from, int steps) {
        int current = from;
        for (int k = 0; k < 30; k++) {
            if (steps >> k & 1) {
                current = up[k][current];
            }
        }
        return current;
    }

};
