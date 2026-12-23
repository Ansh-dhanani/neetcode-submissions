class Solution {
public:
    bool validPalindrome(string s) {
        if(s.size()==0) return true;
        if(s.size()<=2) return true;
        int m=s.size()/2;
        int l,r;
        if(s.size()%2==0){
            l=m-1;
            r=m;
        }else{
            l=m-1;
            r=m+1;
        }
        int count = 0;
        while(l!=0){
            if(count>1) return false;
            if(s[l]!=s[r]) count++;
            l--;
            r++;
        }
        return (count>1)?false:true;
    }
};