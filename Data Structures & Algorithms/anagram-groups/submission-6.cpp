class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        vector<bool> used(strs.size(), false);

        for (int i = 0; i < strs.size(); i++) {
            if (used[i]) continue;

            vector<string> temp;
            temp.push_back(strs[i]);
            used[i] = true;

            string key = strs[i];
            sort(key.begin(), key.end());

            for (int j = i + 1; j < strs.size(); j++) {
                if (used[j]) continue;

                string keyj = strs[j];
                sort(keyj.begin(), keyj.end());

                if (keyj == key) {
                    temp.push_back(strs[j]);
                    used[j] = true;
                }
            }

            ans.push_back(temp);
        }

        return ans;
    }
};