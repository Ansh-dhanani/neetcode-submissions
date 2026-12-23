class Solution {
   public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;

        for (int i=0;i<strs.size();i++) {
            if(strs[i]=="") continue;
            vector<string> temp;
            temp.push_back(strs[i]);
            sort(strs[i].begin(),strs[i].end());
            for (int j = i+1; j < strs.size(); j++) {
                if(strs[j]=="") continue;
                string tempj=strs[j];
                sort(strs[j].begin(),strs[j].end());
                if (strs[j]==strs[i]) {
                    temp.push_back(tempj);
                    strs[j]="";
                }else{
                    strs[j]=tempj;
                }
            }
            strs[i]="";
            ans.push_back(temp);
        }
        return ans;
    }
};
