class Solution {
  public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
      for (int i = 0; i < matrix.size(); i++) {
        vector<int>& row = matrix[i];
        if (binary_search(row.begin(), row.end(), target)) {
            return true;
        }
      }
      return false;
    }
};
