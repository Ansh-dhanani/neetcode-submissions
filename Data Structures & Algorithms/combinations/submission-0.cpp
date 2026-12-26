class Solution {
public:
    void helper(int &n,int &k,vector<vector<int>>& ans,vector<int> curr,int i){
        if(curr.size()==k){
            ans.push_back(curr);
            return;
        }
        if(i>n) return;
        curr.push_back(i);
        helper(n,k,ans,curr,i+1);
        curr.pop_back();
        helper(n,k,ans,curr,i+1);
    }

    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> ans;
        helper(n,k,ans,{},1);
        return ans;
    }
};