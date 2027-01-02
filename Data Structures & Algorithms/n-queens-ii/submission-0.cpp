class Solution {
   public:
    bool checkqueen(vector<vector<int>>& grid, int i, int j) {
        int p = i, q = j;
        for (p = 0; p < grid.size(); p++) {
            if (grid[i][p] == 1 || grid[p][j] == 1) {
                return false;
            }
        }
        p = i, q = j;
        while (p >= 0 && q >= 0) {
            if (grid[p][q] == 1) return false;
            p--;
            q--;
        }

        p = i, q = j;
        while (p >= 0 && q < grid.size()) {
            if (grid[p][q] == 1) return false;
            p--;
            q++;
        }

        p = i, q = j;
        while (q >= 0 && p < grid.size()) {
            if (grid[p][q] == 1) return false;
            p++;
            q--;
        }

        p = i, q = j;
        while (p < grid.size() && q < grid.size()) {
            if (grid[p][q] == 1) return false;
            p++;
            q++;
        }

        return true;
    }

    void dfs(vector<vector<int>>& grid, int i, int j, int& ans, int count) {
        if (count == grid.size()){
            ans++;
            return;
        }
        if (grid[i][j] == 1) {
            return;
        }

        grid[i][j] = 1;

        for (int p = 0; p < grid.size(); p++) {
            if (i + 1 != grid.size() && checkqueen(grid, i + 1, p)) {
                dfs(grid, i + 1, p, ans, count + 1);
            }
        }
        grid[i][j] = 0;
    }

    int totalNQueens(int n) {
        vector<vector<int>> grid(n, vector<int>(n, 0));
        int ans = 0;
        for (int i = 0; i < grid.size(); i++) {
            dfs(grid, 0, i, ans, 1);
        }
        return ans;
    }
};