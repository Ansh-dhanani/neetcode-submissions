class Solution {
   public:
    int largestRectangleArea(vector<int>& heights) {
        int ans = 0;
        stack<int> s;

        for (int i = 0; i < heights.size(); i++) {
            int start = i;
            while (!s.empty() && heights[i] < heights[s.top()]) {
                ans = max(ans, heights[s.top()] * (i - s.top()));
                start = s.top();  
                s.pop();
            }
            ans = max(ans, heights[i]);
            if (!s.empty()) {
                ans = max(ans, heights[s.top()]);
                ans = max(ans, min(heights[i], heights[s.top()]) * (i - s.top() + 1));
            }
            int curr=0;
            if(!s.empty()){
                curr=s.top();
                s.pop();
                while(!s.empty() && heights[s.top()]==heights[curr]){
                    curr=s.top();
                    s.pop();
                }
                s.push(curr);
            }
            heights[start] = heights[i];
            s.push(start);   
        }

        int n = heights.size();
        while (!s.empty()) {
            ans = max(ans, heights[s.top()] * (n - s.top()));
            s.pop();
        }
        return ans;
    }
};
