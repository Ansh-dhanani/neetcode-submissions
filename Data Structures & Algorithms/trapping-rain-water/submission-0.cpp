class Solution {
public:
    int trap(vector<int>& h) {
        if (h.empty()) return 0;
        
        int left = 0;
        int right = h.size() - 1;
        int left_m = h[left];
        int right_m = h[right];
        int ans = 0;

        while (left < right) {
            if (left_m < right_m) {
                left++;
                left_m = max(left_m, h[left]);
                ans += left_m - h[left];
            } else {
                right--;
                right_m = max(right_m, h[right]);
                ans += right_m - h[right];
            }
        }
        
        return ans;
    }
};
