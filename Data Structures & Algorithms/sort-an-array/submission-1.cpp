class Solution {
public:
    void merge(vector<int>& nums,int left,int mid,int right){
        int i=left;
        int j=mid+1;
        vector<int> temp;

        while(i<=mid && j<=right){
            if(nums[i]>nums[j]){
                temp.push_back(nums[j++]);
            }else{
                temp.push_back(nums[i++]);
            }
        }

        while(i<=mid) temp.push_back(nums[i++]);
        while(j<=right) temp.push_back(nums[j++]);

        for(int p=0;p<temp.size();p++){
            nums[left++]=temp[p];
        }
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