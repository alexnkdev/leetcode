class Solution {
public:
    vector<int> descendantCounts(vector<int>& parents) {
        int n = parents.size() + 1;
        vector<vector<int>> children(n);
        vector<int> d(n);
        for (int i = 0; i < parents.size(); i++) {
            int p = parents[i] - 1;
            int c = i + 2;
            children[p].push_back(c - 1);
        }
        dfs(0, d, children);
        return d;
    }

    int dfs(int root, vector<int>& d, const vector<vector<int>>& children) {
        d[root] = 0;
        for (int child : children[root]) {
            d[root] += 1 + dfs(child, d, children);
        }
        return d[root];
    }
};
