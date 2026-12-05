class Solution {
public:
    void helper(vector<int>& nums, int target, int curr, int& ans, int i, vector<unordered_map<int, int>>& memo) {
        if (i == nums.size()) {
            if (curr == target) {
                ans++;
            }
            return;
        }
        if (memo[i].count(curr)) {
            ans += memo[i][curr];
            return;
        }

        int before = ans;
        helper(nums, target, curr - nums[i], ans, i + 1, memo);
        helper(nums, target, curr + nums[i], ans, i + 1, memo);
        memo[i][curr] = ans - before;
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        int ans = 0;
        vector<unordered_map<int, int>> memo(nums.size());
        helper(nums, target, 0, ans, 0, memo);
        return ans;
    }
};
