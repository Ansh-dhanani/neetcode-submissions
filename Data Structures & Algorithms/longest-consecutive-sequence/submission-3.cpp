class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0) return 0;
        if(nums.size()==1) return 1;
        unordered_set<int> s(nums.begin(),nums.end());
        int i=0;
        int m=0;
        while(i<nums.size()){
            int j=i;
            int count=1;
            while((s.count(nums[j])==s.count(nums[j]+1))&&(j<nums.size()-1)){
                j++;
                count++;
            }
            if(count!=1) {
                m=max(m,count);
            }else{
                m=max(m,count+1);
            }
            i=j;
            i++;
        }
        return m;
    }
};
