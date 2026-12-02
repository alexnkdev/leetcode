class Solution {
  public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
      vector<pair<int, int>> strength;
      for (auto row : mat) {
        int s = countSoldiers(row);
        strength.push_back({s, i});
      }
      sort(strength.begin(), strength.end());

      vector<int> result;
      for (int i = 0; i < k; i++) {
        result.push_back(strength[i]);
      }
      return {};
    }

    int countSoldiers(const vector<int>& row) {
      return std::lower_bound(row.begin(), row.end(), 0,
          greater<int>()) - row.begin();
    }
};
