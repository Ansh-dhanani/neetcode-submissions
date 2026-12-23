class Solution {
public:
    void recursion(vector<int>& nums,int curr,int& ans, int i){
        if(i==nums.size()){
            ans+=curr;
            return;
        }
        recursion(nums,curr^nums[i],ans,i+1);
        recursion(nums,curr,ans,i+1);
    }

    int subsetXORSum(vector<int>& nums) {
        int ans=0;
        recursion(nums,0,ans,0);
        return ans;
    }
};