class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        unordered_map<long long,int> f;
        for(int i=0;i<nums.size();i++){
            f[nums[i]]++;
        }
        set<vector<int>> s;
        for(int p=0;p<nums.size();p++){
            if(f[nums[p]]<=0){
                continue;
            }
            f[nums[p]]--;
            for(int q=p+1;q<nums.size();q++){
                if(f[nums[q]]<=0){
                    continue;
                }
                f[nums[q]]--;
                for(int r=q+1;r<nums.size();r++){
                    if(f[nums[r]]<=0){
                        continue;
                    }
                    f[nums[r]]--;
                    long long last = (long long)target - nums[p] - nums[q] - nums[r];
                    if(f[last]>0){
                        vector<int> temp={nums[p],nums[q],nums[r],(int)last};
                        sort(temp.begin(),temp.end());
                        s.insert(temp);
                    }
                    f[nums[r]]++;
                }
                f[nums[q]]++;
            }
            f[nums[p]]++;
        }
        vector<vector<int>> ans(s.begin(), s.end());
        return ans;
    }
};