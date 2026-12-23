class Solution {
public:
    void helper(vector<int>& nums, int target,int curr,int& ans,int i){
        if(i==nums.size()){
            if(curr==target){
                ans++;
            }
            return;
        }

        helper(nums,target,curr-nums[i],ans,i+1);
        helper(nums,target,curr+nums[i],ans,i+1);
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        int ans=0;
        helper(nums,target,0,ans,0);
        return ans;
    }
};
