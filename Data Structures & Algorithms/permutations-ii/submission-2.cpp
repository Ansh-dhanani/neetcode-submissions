class Solution {
public:
    void helper(vector<int>& nums,int i,set<vector<int>>& ans){
        if(i==nums.size()) return;
        ans.insert(nums);
        for(int j=i+1;j<nums.size();j++){
            swap(nums[i],nums[j]);
            helper(nums,i+1,ans);
            swap(nums[i],nums[j]);
            helper(nums,i+1,ans);
        }
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {
        set<vector<int>> ans;
        helper(nums,0,ans);
        vector<vector<int>> output(ans.begin(),ans.end());
        return output;
    }
};