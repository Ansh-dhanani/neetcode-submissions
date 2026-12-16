class Solution {
   public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int, int> f;
        vector<int> ans;
        for (int i = 0; i < nums.size(); i++) {
            f[nums[i]]++;
        }
        int t = nums.size() / 3;
        for (auto& it : f) {
            if (it.second > t) {
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};