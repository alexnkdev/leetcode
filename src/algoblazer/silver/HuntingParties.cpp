class Solution {
public:
    int mostFishForPod(vector<int>& partyCatch, int n) {
        vector<int> d(n + 1);
        d[0] = 0;
        for (int i = 1; i <= n; i++) {
            for (int party = 1; party <= n; party++) {
                if (i - party >= 0) {
                    d[i] = max(d[i], d[i - party] + partyCatch[party - 1]);
                }
            }
        }
        return d[n];
    }
};
