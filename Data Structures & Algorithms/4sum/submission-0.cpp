class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        unordered_map<int,int> f;
        for(int i=0;i<nums.size();i++){
            f[nums[i]]++;
        }
        int a=INT_MAX,b=INT_MAX,c=INT_MAX,d=INT_MAX;
        set<vector<int>> s;
        for(int p=0;p<nums.size();p++){
            a=nums[p];
            int curr=a;
            if(f[nums[p]]<=0 || curr>target){
                continue;
            }
            f[nums[p]]--;
            for(int q=p+1;q<nums.size();q++){
                if(f[nums[q]]<=0 || curr>target){
                    continue;
                }
                f[nums[q]]--;
                b=nums[q];
                for(int r=q+1;r<nums.size();r++){
                    if(f[nums[r]]<=0){
                        continue;
                    }
                    f[nums[r]]--;
                    c=nums[r];

                    if(f[target-a-b-c]>0){
                        vector<int> temp={a,b,c,target-a-b-c};
                        sort(temp.begin(),temp.end());
                        s.insert(temp);
                    }
                    f[nums[r]]++;
                }
                f[nums[q]]--;
            }
            f[nums[p]]++;
        }
        vector<vector<int>> ans(s.begin(), s.end());
        return ans;
    }
};