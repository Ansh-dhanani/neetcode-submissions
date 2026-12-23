class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0) return 0;
        if (nums.size() == 1) return 1;
        unordered_set<int> s(nums.begin(), nums.end());
        int i = 0;
        int m = 0;
        while (i < nums.size()) {
            int j = i;
            int count = 1;
            int curr = nums[i];
            while ((s.count(curr) == s.count(curr + 1)) && (j < nums.size())) {
                count++;
                curr++;
                if(j!=nums.size()-1) j++;
            }
            // if (s.count(curr) != s.count(curr + 1)) {
            //     m = max(m, count );
            // }else{
                m = max(m, count);
            // }
            i = j;
            i++;
        }
        return m;
    }
};
