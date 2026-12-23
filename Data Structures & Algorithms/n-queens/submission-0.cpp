class Solution {
   public:
    bool check(vector<string>& grid, int i, int j) {
        for (int p = 0; p < n; p++) {
            if (p != i && grid[p][j] == 'Q') return false;
            if (p != j && grid[i][p] == 'Q') return false;
        }

        for (int p = i + 1, q = j + 1; p < n && q < n; p++, q++) {
            if (grid[p][q] == 'Q') return false;
        }

        for (int p = i - 1, q = j - 1; p >= 0 && q >= 0; p--, q--) {
            if (grid[p][q] == 'Q') return false;
        }

        for (int p = i - 1, q = j + 1; p >= 0 && q < n; p--, q++) {
            if (grid[p][q] == 'Q') return false;
        }

        for (int p = i + 1, q = j - 1; p < n && q >= 0; p++, q--) {
            if (grid[p][q] == 'Q') return false;
        }
    }

    void helper(vector<vector<string>>& ans, vector<string> grid, int i, int j, int curr) {
        if (j >= grid.size() && i == grid.size() - 1) {
            if (curr == grid.size()) {
                ans.push_back(grid);
            } else {
                return;
            }
        }
        if (i >= grid.size() || j >= grid.size()) return;

        if (check(grid, i, j)) {
            grid[i][j] = 'Q';
        } else {
            return;
        }
        helper(ans, grid, i + 1, j, curr + 1);
        helper(ans, grid, i, j + 1, curr + 1);
        grid[i][j] = '.';
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> curr(n, string(n, '.'));
        helper(ans, curr, 0, 0, 1);
        return ans;
    }
};
