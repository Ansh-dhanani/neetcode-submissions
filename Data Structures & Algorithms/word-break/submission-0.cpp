class Solution {
public:
    bool match(string& s, int start, string& word) {
        for (int j = 0; j < word.size(); j++) {
            if (s[start + j] != word[j]) return false;
        }
        return true;
    }

    bool wordBreak(string s, vector<string>& wordDict) {
        int n = s.size();
        bool dp[305] = {false};
        dp[n] = true;

        for (int i = n - 1; i >= 0; i--) {
            for (int w = 0; w < wordDict.size(); w++) {
                int len = wordDict[w].size();
                if (i + len <= n && match(s, i, wordDict[w])) {
                    dp[i] = dp[i + len];
                }
                if (dp[i]) break;
            }
        }

        return dp[0];
    }
};
