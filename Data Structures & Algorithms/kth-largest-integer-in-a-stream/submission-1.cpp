class KthLargest {
private:
    multiset<int> mset;
    int k=0;
public:
    KthLargest(int k, vector<int>& nums) {
        this->k=k;
        for(int n:nums){
            mset.insert(n);
        }
    }
    
    int add(int val) {
        mset.insert(val);
        auto it = mset.rbegin();
        for(int i=0;i<k;i++){
            --it;
        }
        return *++it;
    }
};
