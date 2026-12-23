class Solution {
   public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<int> arr;
        vector<vector<string>> ans;
        for (const auto& s : strs) {
            int total = 0;
            for (char c : s) {
                total += c;
            }
            arr.push_back(total);
        }
        if(arr.size()==1) {
            vector<string> temp;
            temp.push_back(strs[0]);
            ans.push_back(temp);
            return ans;
        }
        for (int i=0;i<arr.size();i++) {
            if(arr[i]<0) continue;
            vector<string> temp;
            temp.push_back(strs[i]);
            for (int j = i+1; j < arr.size(); j++) {
                if(arr[j]<0) continue;
                if (arr[j] == arr[i]) {
                    temp.push_back(strs[j]);
                    arr[j]=-1;
                }
            }
            ans.push_back(temp);
        }
        return ans;
    }
};
