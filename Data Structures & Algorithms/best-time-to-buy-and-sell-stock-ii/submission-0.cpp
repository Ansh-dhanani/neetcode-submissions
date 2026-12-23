class Solution {
public:
    int maxProfit(vector<int>& prices) {
        vector<int> dp(prices.size()+2,0);
        int ans=0;
        int n=prices.size();
        bool c=false;
        for(int i=1;i<prices.size();i++){
            dp[i]=prices[i-1];
        }
        for(int i=1;i<dp.size()-1;i++){
            if(dp[i]-dp[i-1]>0){
                if(c==true){
                    ans+=dp[i]-dp[i-1];
                    continue;
                }
                c=true;
                ans=max(ans,dp[i]-dp[i-1]);
                continue;
            }
            c=false;
        }
        return ans;
    }
};