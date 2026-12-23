class Solution {
   public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<string> arr=strs;
        vector<vector<string>> ans;
        for (auto& s : arr) {
            int total = 0;
            for (char c : s) {
                sort(s.begin(), s.end());
            }
        }
        
        for (int i=0;i<arr.size();i++) {
            if(arr[i]=="") continue;
            vector<string> temp;
            temp.push_back(strs[i]);
            for (int j = i+1; j < arr.size(); j++) {
                if(arr[j]=="") continue;
                if (arr[j] == arr[i]) {
                    temp.push_back(strs[j]);
                    arr[j]="";
                }
            }
            ans.push_back(temp);
        }
        return ans;
    }
};
