class Solution {
   public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        nums1.resize(m);
        int i = 0;
        while (i < nums1.size() && !nums2.empty()) {
            if (nums1[i] > nums2[0]) {
                nums1.insert(nums1.begin() + i, nums2[0]);
                nums2.erase(nums2.begin());
            }
            i++;
        }
        while (!nums2.empty()) {
            nums1.push_back(nums2[0]);
            nums2.erase(nums2.begin());
        }
    }
};