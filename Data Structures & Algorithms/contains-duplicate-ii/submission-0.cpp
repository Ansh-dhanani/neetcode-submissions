class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        for(int j=0;j<nums.size();j++){
            if(m.count(nums[j])>0){
                int i=m[nums[j]];
                if(abs(i-j)<=k){
                    return true;
                }
            }
            m[nums[j]]=j;
        }
        return false;
    }
};