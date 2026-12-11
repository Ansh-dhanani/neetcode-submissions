class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> m;
        for(auto& n:nums){
            m[n]++;
        }
        int ans=0;
        int count=0;
        for(auto& n:m){
            int num=n.first;
            int c=n.second;
            if(c>count){
                count=c;
                ans=num;
            }
        }
        return ans;
    }
};