class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans=nums[0];
        for(int i=1;i<nums.size();i++){
            int val=nums[i]+nums[i-1];
            int curr=max(val,nums[i]);
            nums[i]=curr;
            ans=max(ans,curr);
        }
        return ans;
    }
};
