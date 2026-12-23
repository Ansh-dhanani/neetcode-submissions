class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int val=0;
        for(int i=0;i<nums.size();i++){
            val+=nums[i];
        }
        if(val<target) return 0;
        if(val==target) return nums.size();
        int ans=0;
        int left=0,right=nums.size()-1;
        while(left<=right && val>=target){
            if(nums[left]<nums[right]){
                val-=nums[left];
                left++;
            }else{
                val-=nums[right];
                right--;
            }
            ans++;
        }
        return ans;
    }
};