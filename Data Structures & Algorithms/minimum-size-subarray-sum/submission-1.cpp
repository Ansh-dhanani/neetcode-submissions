class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int left = 0;
        int val = 0;
        int ans = nums.size() + 1;

        for (int right = 0; right < nums.size(); right++) {
            val += nums[right];

            while (val >= target) {
                if (right - left + 1 < ans) {
                    ans = right - left + 1;
                }
                val -= nums[left];
                left++;
            }
        }

        if (ans > nums.size()) return 0;
        return ans;
    }
};
