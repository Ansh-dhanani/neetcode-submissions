class Solution {
public:
    int specialArray(vector<int>& nums) {
        for(int i=1;i<=nums.size();i++){
            int count=0;

            for(auto& curr:nums){
                if(curr>=i){
                    count++;
                }
                if (count > i) {
                    break;
                }
            }
            if(count==i){
                return i;
            }
        }
        return -1;
    }
};