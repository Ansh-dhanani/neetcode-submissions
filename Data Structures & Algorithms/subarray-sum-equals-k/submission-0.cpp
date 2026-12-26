class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int count=0;
        unordered_map<int,int> p;
        p[0]=1;
        int currsum=0;
        for(int i=0;i<nums.size();i++){
            currsum+=nums[i];
            int target=currsum-k;
            if(p.count(target)){
                count+=p[target];
            }
            p[currsum]++;
        }
        return count;
    }
};