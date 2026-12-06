class Solution {
public:
    int largestConnectedRegion(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<bool>> visited(n, vector<bool>(m, false));
        int ret = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1 && !visited[i][j]) {
                    int sz = dfs(i, j, visited, grid);
                    ret = max(ret, sz);
                }
            }
        }
        return ret;
    }

    int dfs(int i,
        int j,
        vector<vector<bool>>& visited,
        const vector<vector<int>>& grid
        ) {
        if (i < 0 || j < 0 || i >= visited.size() || j >= visited[0].size()) {
            return 0;
        }
        if (visited[i][j]) {
            return 0;
        }
        if (grid[i][j] != 1) {
            return 0;
        }
        visited[i][j] = true;
        int ret = 1;
        ret += dfs(i - 1, j, visited, grid);
        ret += dfs(i, j + 1, visited, grid);
        ret += dfs(i + 1, j, visited, grid);
        ret += dfs(i, j - 1, visited, grid);
        return ret;
    }
};
