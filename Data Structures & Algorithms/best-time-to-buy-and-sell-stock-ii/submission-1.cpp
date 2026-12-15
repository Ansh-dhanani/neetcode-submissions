class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans=0;
        int n=prices.size();
        bool c=false;
        for(int i=1;i<prices.size();i++){
            if(prices[i]-prices[i-1]>0){
                // if(c==true){
                //     ans+=prices[i]-prices[i-1];
                //     continue;
                // }
                // c=true;
                ans+=prices[i]-prices[i-1];
                // continue;
            }
            // c=false;
        }
        return ans;
    }
};