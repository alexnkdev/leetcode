class Solution {
public:
    long long getMaxFunctionValue(vector<int>& receiver, long long k) {
        int MAX = 35;
        int n = receiver.size();
        vector<vector<int>> up(MAX, vector<int>(n));
        vector<vector<long long>> sum(MAX, vector<long long>(n));
        up[0] = receiver;
        for (int i = 0; i < n; i++) {
            sum[0][i] = receiver[i];
        }
        for (int i = 1; i < MAX; i++) {
            for (int j = 0; j < n; j++) {
                up[i][j] = up[i - 1][up[i - 1][j]];
                sum[i][j] = sum[i - 1][j] + sum[i - 1][up[i - 1][j]];
            }
        }
        long long ret = 0;
        for (int i = 0; i < n; i++) {
            long long val = i;
            int current = i;
            for (int j = 0; j < MAX; j++) {
                if (k >> j & 1) {
                    val += sum[j][current];
                    current = up[j][current];
                }
            }
            ret = max(ret, val);
        }
        return ret;
    }
};
