class Solution {
public:
    int jump(vector<int>& nums) {
        vector<int> dp(nums.size(),INT_MAX);
        dp[0]=0;
        for(int i=0;i<nums.size();i++){
            int curr=nums[i];
            int j=i+1;
            while(curr!=0 && j<nums.size()){
                dp[j]=min(dp[j],dp[i]+1);
                curr--;
                j++;
            }
        }
        return dp[nums.size()-1];
    }
};
