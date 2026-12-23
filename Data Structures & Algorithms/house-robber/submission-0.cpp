class Solution {
public:
    int rob(vector<int>& nums) {
        int prev=0;
        int prev2=0;
        for(int i=0;i<nums.size()-1;i+=2){
            prev+=nums[i];
            prev2+=nums[i+1];
        }
        if(nums.size()%2!=0){
            prev+=nums[nums.size()-1];
        }
        return max(prev,prev2);
    }
};
