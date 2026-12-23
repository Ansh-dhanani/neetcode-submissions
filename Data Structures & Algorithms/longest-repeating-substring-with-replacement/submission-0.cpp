class Solution {
public:
    int characterReplacement(string s, int k) {
        if(s.size()==0) return 0;
        if(s.size()==1) return 1;
        if(s.size()==2 && s[0]!=s[1]) return 1;
        int p1=0,p2=1;
        int n=s.size()-1;
        int ans=1;
        int t=k;
        int first=0;
        int flag=0;
        while(p2<n && p1<p2){
            int count=1;
            t=k;
            while(t>0){
                if(s[p1]!=s[p2]){
                    if(t<0) break;
                    if(t==0){
                        if(flag==0){
                            first=p2;
                            flag=1;
                        }
                    }
                    t--;
                }
                count++;
                p2++;
            }
            p1=first;
            ans=max(ans,count);
        }
        return ans+1;

    }
};
