class Solution {
public:
    void helper(vector<vector<int>>& grid,int i,int j,int &ans){
        if(grid[i][j]==-1 || grid[i][j]==0) return;

        grid[i][j]=-1;
        int curr=0;
        if(i>0 && (grid[i-1][j]==1 || grid[i-1][j]==-1)) curr++;
        if(j>0 && (grid[i][j-1]==1 || grid[i][j-1]==-1)) curr++;
        if(i<grid.size()-1 && (grid[i+1][j]==1 || grid[i+1][j]==-1)) curr++;
        if(j<grid[0].size()-1 && (grid[i][j+1]==1 || grid[i][j+1]==-1)) curr++;
        ans+=4-curr;
        if(i>0){
            helper(grid,i-1,j,ans);
        }if(j>0){
            helper(grid,i,j-1,ans);
        }if(i<grid.size()-1){
            helper(grid,i+1,j,ans);
        }if(j<grid[0].size()-1){
            helper(grid,i,j+1,ans);
        }
    }

    int islandPerimeter(vector<vector<int>>& grid) {
        int ans=0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==1){
                    helper(grid,i,j,ans);
                    break;
                }
            }
        }
        return ans;
    }
};