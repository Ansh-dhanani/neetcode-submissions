class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        vector<pair<int,int>> z; 
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                if(matrix[i][j]==0){
                    z.push_back({i,j});
                }
            }
        }
        for(auto c:z){
            for(int i=0;i<matrix.size();i++){
                int count=0;
                if(matrix[i][c.second]==0){
                    count++;
                }
                if(count==2) continue;
                matrix[i][c.second]=0;
            }
            for(int i=0;i<matrix[0].size();i++){
                int count=0;
                if(matrix[i][c.second]==0){
                    count++;
                }
                if(count==2) continue;
                matrix[c.first][i]=0;
            }
        }
    }
};
