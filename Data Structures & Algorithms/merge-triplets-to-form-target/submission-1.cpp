class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        vector<int> ans={INT_MIN,INT_MIN,INT_MIN};
        for(auto c:triplets){
            vector<int> temp=ans;
            for(int i=0;i<3;i++){
                if(c[i]>target[i]){
                    ans=temp;
                    break;
                }
                ans[i]=max(ans[i],c[i]);
            }
        }
        return ans==target;
    }
};
