class Solution {
public:
    void merge(vector<int>& nums,int left,int mid,int right){
        sort(nums.begin()+left,nums.begin()+right+1);
    }

    void mergesort(vector<int>& nums,int l,int r){
        if(l>=r) return;
        int m=(l+r)/2;
        mergesort(nums,l,m);
        mergesort(nums,m+1,r);
        merge(nums,l,m,r);
    }

    vector<int> sortArray(vector<int>& nums) {
        mergesort(nums,0,nums.size()-1);
        return nums;
    }
};