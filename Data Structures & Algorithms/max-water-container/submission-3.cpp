class Solution {
   public:
    int maxArea(vector<int>& heights) {
        if(heights.size()<=1) return 0;
        int ans = 0;
        int i = 0;
        int j = heights.size()-1;
        while ((j >= 0 && i < j)&& (i<heights.size())) {
            if(heights[i+1]>heights[i]){
                i++;
            }
            if(heights[j-1]>heights[j]){
                j--;
            }
            ans = max(ans, min(heights[i], heights[j]) * (j - i));
            j--;
            i++;
        }
        return ans;
    }
};
