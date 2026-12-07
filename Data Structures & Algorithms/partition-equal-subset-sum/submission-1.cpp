class Solution {
public:
    bool helper(vector<int>& nums,int i,int curr,int total,vector<unordered_map<int,bool>>& memo){
        if(i==nums.size()){
            if(total%2!=0) return false;
            if(curr==total/2) return true;
            return false;
        }

        if(memo[i].count(curr)){
            if(!memo[i][curr]) return false;
        }

        bool left=helper(nums, i+1,curr+nums[i],total+nums[i],memo);
        if (left) return true;
        bool right=helper(nums, i+1,curr,total+nums[i],memo);

        if(left || right) return true;

        memo[i][curr] = left || right;

        return memo[i][curr];
    }


    bool canPartition(vector<int>& nums) {
        if(nums.size()==0) return true;
        vector<unordered_map<int,bool>> memo(nums.size());
        bool ans=helper(nums, 0, 0, 0, memo);
        return ans;
    }
};
