class Solution {
public:
    bool helper(vector<vector<char>>& board,int i,int j){
        if((i==0 || j==0 || i==board.size()-1 || j==board[0].size()-1) && board[i][j]=='O') return false;

        if(board[i][j]='X') return true;

        board[i][j]='X';

        bool left=false,right=false,top=false,bottom=false;
        
        if(i>0){
            left=helper(board,i-1,j);
        }if(j>0){
            left=helper(board,i,j-1);
        }if(i<board.size()-1){
            left=helper(board,i+1,j);
        }if(j<board[0].size()-1){
            left=helper(board,i,j+1);
        }

        if(!left||!right||!top||!bottom){
            board[i][j]='O';
        }

        return left||right||top||bottom;
    }

    void solve(vector<vector<char>>& board) {
        for(int i=1;i<board.size();i++){
            for(int j=1;j<board[0].size();j++){
                board[i][j]=(helper(board,i,j))?'X':'O';
            }
        }
    }
};
