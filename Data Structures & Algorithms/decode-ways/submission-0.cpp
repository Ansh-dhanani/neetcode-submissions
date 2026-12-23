class Solution {
public:
    int numDecodings(string s) {
        int n=s.size();
        int prev1=1,prev2=1;

        for(int i=1;i<n;i++){
            int curr=prev1;
            if(stoi(s.substr(i-1,2))<26 && stoi(s.substr(i-1,2))>9){
                curr+=prev2;
            }
            prev1=prev2;
            prev2=curr;
        }
        return prev2;
    }
};
