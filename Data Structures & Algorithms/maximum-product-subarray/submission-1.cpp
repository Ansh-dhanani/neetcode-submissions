class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        vector<int> dp(n+1,0);
        dp[0]=1;

        for(int i=0;i<n;i++){
            if(nums[i]*dp[i]<dp[i]){ //-2 * 1 < 1
                dp[i+1]=nums[i];     // dp= [1,-2]
            }else{
                dp[i+1]=nums[i]*dp[i];
            }
        }
        int ans=INT_MIN; //-2147483648
        for(int i=1;i<dp.size();i++){ 
            ans=max(ans,dp[i]);  //dp[1]=-2    max(-2147483648,-2)
        }

        return ans;
    }
};
