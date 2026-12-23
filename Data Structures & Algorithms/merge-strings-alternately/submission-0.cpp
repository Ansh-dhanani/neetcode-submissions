class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int n=max(word1.size(),word2.size());
        string ans="";
        if(word1.size()<word2.size()) swap(word1,word2);
        for(int i=0;i<n;i++){
            if(i>=word2.size()){
                ans.push_back(word1[i]);
            }else{
                ans.push_back(word1[i]);
                ans.push_back(word2[i]);
            }
        }
        return ans;
    }
};