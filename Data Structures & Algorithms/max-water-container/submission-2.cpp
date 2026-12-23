class Solution {
   public:
    int maxArea(vector<int>& heights) {
        if(heights.size()<=1) return 0;
        int ans = 0;
        int i = 0;
        int j = 1;
        while (j < heights.size() && i < j) {
            ans = max(ans, min(heights[i], heights[j]) * (j - i));
            if(heights[j]>heights[i]){
                i=j;
                j=i+1;
            }
            j++;
        }
        return ans;
    }
};
