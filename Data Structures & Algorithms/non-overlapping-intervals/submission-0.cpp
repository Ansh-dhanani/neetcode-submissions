class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& in) {
        int l=INT_MIN,r=INT_MIN;
        sort(in.begin(),in.end(),[](vector<int>& a, vector<int>& b) {
            return a[1] < b[1];
        });

        int ans=0;
        int prev=in[0][1];

        for(int i=1;i<in.size();i++){
            //overlap
            if(prev>in[i][0]){
                ans++;
            }else{
                prev=in[i][1];
            }
        }
        return ans;
    }
};
