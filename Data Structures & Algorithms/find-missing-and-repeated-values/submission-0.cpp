class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<int> freq(n*m,0);
        
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                freq[grid[i][j]-1]++;
            }
        }

        int a=0,b=0;
        for(int i=0;i<n*m;i++){
            if(freq[i]==0){
                b=i+1;
            }
            if(freq[i]==2){
                a=i+1;
            }
        }
        return {a,b};
    }
};