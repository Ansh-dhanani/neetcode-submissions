class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& in, vector<int>& ne) {
        int n=in.size();
        int i=0;
        vector<vector<int>>ans;
        while(i<n && in[i][1]<ne[0]){
            ans.push_back(in[i]);
            i++;
        }

        while(i<n && in[i][1]<=ne[1]){
            ne[0]=min(in[i][0],ne[0]);
            ne[1]=max(in[i][1],ne[1]);
            i++;
        }
        ans.push_back(ne);
        while(i<n){
            ans.push_back(in[i]);
            i++;
        }
        return ans;
    }
};
