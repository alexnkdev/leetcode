class Solution {
  public:
    vector<int> rentRoundOrder(vector<vector<int>>& am) {
      int ci = 0, cj = 0;
      int cd = 0;
      int di[] = { 0, -1, 0, 1 };
      int dj[] = { 1, 0, -1, 0 };
      int n = am.size(), m = am[0].size();
      vector<vector<bool>> visited(n, vector<bool>(m));
      vector<int> ret;
      while (true) {
        visited[ci][cj] = true;
        ret.push_back(am[ci][cj]);
        int ni = ci + di[cd];
        int nj = cj + dj[cd];
        if (ni >= 0 && nj >= 0 && ni < n && nj < m && !visited[ni][nj]) {
          ci = ni;
          cj = nj;
        } else {
          int newDir = -1;
          for (int i = 0; i < 4; i++) {
            int ncd = (cd + i) % 4;
            ni = ci + di[ncd];
            nj = cj + dj[ncd];
            if (ni >= 0 && nj >= 0 && ni < n && nj < m && !visited[ni][nj]) {
              newDir = ncd;
              break;
            }
          }
          if (newDir == -1) {
            break;
          }
          cd = newDir;
          ci = ci + di[newDir];
          cj = cj + dj[newDir];
        }
      }
      return ret;
    }
};
