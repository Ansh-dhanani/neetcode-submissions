class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_map<char,int> m;
        for(int i=s.size()-1;i>=0;i--){
            if(m.count(s[i])==0){
                m[s[i]]=i;
            }
        }
        vector<int> ans;
        for(int i=0;i<s.size();i++){
            int size=i;
            for(int j=i;j<m[s[size]];j++){
                size=max(size,m[s[j]]);
            }
            ans.push_back(size-i+1);
            i=size;
        }
        return ans;
    }
};
