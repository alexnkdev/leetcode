class Solution {
public:
    long long sparseDotProduct(
        vector<vector<int>>& a, vector<vector<int>>& b) {
        long long ret = 0;
        int i = 0, j = 0;
        while (i < a.size() && j < b.size()) {
            if (a[i][0] < b[j][0]) {
                i++;
            } else if (a[i][0] > b[j][0]) {
                j++;
            } else {
                ret += a[i][1] * b[j][1];
                i++; j++;
            }
        }
        return ret;
    }
};
