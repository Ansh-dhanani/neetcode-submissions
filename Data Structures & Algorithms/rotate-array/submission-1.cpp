class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        for(int i=0;i<k;i++){
            int f=nums[0];
            nums.erase(nums.begin());
            nums.push_back(f);
        }
    }
};