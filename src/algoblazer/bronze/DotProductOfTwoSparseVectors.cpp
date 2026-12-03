class Solution {
public:
    long long sparseDotProduct(vector<vector<int>>& a, vector<vector<int>>& b) {
        unordered_map<int, long long> val;
        unordered_map<int, int> seen;
        for (vector<int>& x : a) {
            int idx = x[0];
            int value = x[1];
            val[idx] = value;
            seen[idx]++;
        }
        for (vector<int>&x : b) {
            int idx = x[0];
            int value = x[1];
            if (val.contains(idx)) {
                val[idx] = val[idx] * value;
                seen[idx]++;
            }
        }
        long long ret = 0;
        for (const auto& [key, value] : val) {
            if (seen[key] == 2) {
                ret += value;
            }
        }
        return ret;
    }
};
