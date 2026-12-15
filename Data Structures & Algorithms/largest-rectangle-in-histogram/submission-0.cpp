class Solution {
   public:
    int largestRectangleArea(vector<int>& heights) {
        int ans = 0;
        stack<pair<int,int>> s;

        for (int i = 0; i < heights.size(); i++) {
            int start = i;
            while (!s.empty() && s.top().second > heights[i]) {
                int idx = s.top().first;
                int h = s.top().second;
                s.pop();
                
                ans = max(ans, h * (i - idx));
                start = idx;
            }
            s.push({start, heights[i]});
        }

        int n = heights.size();
        while (!s.empty()) {
            ans = max(ans, s.top().second * (n - s.top().first));
            s.pop();
        }
        return ans;
    }
};
