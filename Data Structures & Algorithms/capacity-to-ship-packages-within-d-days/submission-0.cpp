class Solution {
public:
    bool canship(vector<int>& weights, int days,int capacity){
        int daysneeded=0;
        int curr=0;
        for(auto w:weights){
            if(curr+w>capacity){
                daysneeded++;
                curr=w;
            }else{
                curr+=w;
            }
        }
        return daysneeded<days;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int n=weights.size();
        int left=0,right=0;
        for(auto w:weights){
            left=max(left,w);
            right+=w;
        }
        int ans=right;
        while(left<=right){
            int mid=left+(right-left)/2;
            if(canship(weights,days,mid)){
                ans=min(ans,mid);
                right=mid-1;
            }else{
                left=mid+1;
            }
        }   
        return ans;
    }
};