class Solution {
public:
    int rob(vector<int>& nums) {
        int prev[2];
        for(int i=0;i<nums.size();i++){
            prev[(i%2==0)?0:1]+=nums[i];
        }
        return max(prev[0],prev[1]);
    }
};
