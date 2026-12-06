class Solution {

    int[] dr = new int[] { -1, 0, 1, 0 };
    int[] dc = new int[] { 0, 1, 0, -1 };

    int left = 3;
    int down = 2;
    int right = 1;
    int up = 0;
    
    public int minStepsToTarget(int[][] grid, int[] target) {

        Queue<Square> q = new LinkedList<>();
        int n = grid.length;
        int m = grid[0].length;

        Integer[][] d = new Integer[n][m];
        boolean[][] visited = new boolean[n][m];
        for (int i = 0; i < n; i++) {
            if (isMoveAllowed(grid[i][0], left)) {
                 
                d[i][0] = 1;
                q.add(new Square(i, 0));
            }
            if (isMoveAllowed(grid[i][m - 1], right)) {
                d[i][m - 1] = 1;
                q.add(new Square(i, m - 1));
            }
        }

         for (int j = 0; j < m; j++) {
            if (isMoveAllowed(grid[0][j], up)) {
                d[0][j] = 1;
                q.add(new Square(0, j));
            }
            if (isMoveAllowed(grid[n - 1][j], down)) {
                d[n - 1][j] = 1;
                q.add(new Square(n - 1, j));
            }
        }

        while (!q.isEmpty()) {
            Square current = q.poll();
            visited[current.r][current.c] = true;
            for (int k = 0; k < 4; k++) {
                int nr = current.r + dr[k];
                int nc = current.c + dc[k];
                if (nr >= 0 && nc >= 0 && nr < n && nc < m) {
                    if (!visited[nr][nc] && isMoveAllowed(grid[current.r][current.c], k)) {
                        d[nr][nc] = d[nr][nc] == null ? d[current.r][current.c] + 1 : Math.min(d[nr][nc], d[current.r][current.c] + 1);
                        visited[nr][nc] = true;
                        q.add(new Square(nr, nc));
                    }
                }
            }
        }

        return d[target[0]][target[1]] != null ? d[target[0]][target[1]] : -1;

        
    }

    boolean isMoveAllowed(int mask, int direction) {
        String xx = Integer.toString(mask, 2);
       
        while (xx.length() < 4) {
            xx = "0" + xx;
        }

        return xx.charAt(4 - direction - 1) == '1';
    }

    record Square(int r, int c) {};
    
}
