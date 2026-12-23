class Solution {
   public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<string> arr=strs;
        vector<vector<string>> ans;
        for (auto& s : strs) {
            int total = 0;
            for (char c : s) {
                sort(s.begin(), s.end());
            }
        }
        
        for (int i=0;i<strs.size();i++) {
            if(strs[i]=="") continue;
            vector<string> temp;
            temp.push_back(arr[i]);
            for (int j = i+1; j < strs.size(); j++) {
                if(i==strs.size()-1) break;
                if(strs[j]=="") continue;
                if (strs[j] == strs[i]) {
                    temp.push_back(arr[j]);
                    strs[j]="";
                }
            }
            ans.push_back(temp);
        }
        return ans;
    }
};
