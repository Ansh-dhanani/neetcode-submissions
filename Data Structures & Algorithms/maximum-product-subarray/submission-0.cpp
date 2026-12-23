class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        vector<int> dp(n+1,0);
        dp[0]=1;

        for(int i=0;i<n;i++){
            if(nums[i]*dp[i]<dp[i]){
                dp[i+1]=nums[i];
            }else{
                dp[i+1]=nums[i]*dp[i];
            }
        }
        int ans=0;
        for(int i=1;i<n;i++){
            ans=max(ans,dp[i]);
        }

        return ans;
    }
};
