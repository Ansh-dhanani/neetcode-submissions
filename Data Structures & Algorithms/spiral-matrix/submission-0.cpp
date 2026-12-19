class Solution {
   public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int n = matrix.size() - 1;
        int m = matrix[0].size() - 1;
        vector<int> ans;
        int i = 0;
        while (i <= m && i <= n) {
            // right
            int j = i;
            for (; j <= m; j++) {
                ans.push_back(matrix[i][j]);
            }
            // down
            j = i + 1;
            for (; j <= n; j++) {
                ans.push_back(matrix[j][m]);
            }
            // left
            if (i < n) {
                j = m - 1;
                for (; j >= i; j--) {
                    ans.push_back(matrix[n][j]);
                }
            }
            // up
            if (i < m) {
                j = n - 1;
                for (; j >= i + 1; j--) {
                    ans.push_back(matrix[j][i]);
                }
            }
            i++;
            n--;
            m--;
        }
        return ans;
    }
};
