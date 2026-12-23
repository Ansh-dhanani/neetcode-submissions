class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_set<int> arr(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++){
            int val2=target-nums[i];
            int count=arr.count(val2);
            if(count>=1){
                auto it=find(nums.begin(),nums.end(),val2);
                if(it!=nums.end()){
                    int v2=it-nums.begin();
                    if(v2==i) continue;
                    return {i,v2};
                }
            }
        }
        return {0,1}; 
    }
};
