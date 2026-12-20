class Solution {
   public:
    string mergeAlternately(string word1, string word2) {
        int n = max(word1.size(), word2.size());
        string ans = "";
        for (int i = 0; i < n; i++) {
            if (i >= word2.size()) {
                ans.push_back(word1[i]);
                continue;
            }
            if (i >= word1.size()) {
                ans.push_back(word2[i]);
                continue;
            }

            ans.push_back(word1[i]);
            ans.push_back(word2[i]);
        }
        return ans;
    }
};