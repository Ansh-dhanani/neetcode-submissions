class Solution {
   public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int ans = INT_MIN;
        map<int, pair<int, int>> mp;
        priority_queue<int, vector<int>, greater<int>> pq;
        vector<vector<int>> v(grid.size(), vector<int>(grid[0].size(), 0));

        vector<vector<int>> dir = {{0, 1}, {1, 0}, {-1, 0}, {0, -1}};

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                mp[grid[i][j]] = {i, j};
            }
        }

        int t = 0;
        pq.push(grid[0][0]);
        v[0][0]=1;
        while (!pq.empty()) {
            int top=pq.top(); pq.pop();
            int i = mp[top].first;
            int j = mp[top].second;
            v[i][j] = 1;
            ans = max(ans, top);
            if(i==n-1 && j==m-1) return ans;
            for (auto d : dir) {
                int ni = d[0];
                int nj = d[1];
                i = mp[top].first + ni;
                j = mp[top].second + nj;
                if (i < 0 || j < 0 || i == n || j == m) continue;
                if (v[i][j] == 1) continue;
                pq.push(grid[i][j]);
            }
        }
        return ans;
    }
};
