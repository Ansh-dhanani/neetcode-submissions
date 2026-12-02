class Solution {
   public:
    int numDecodings(string s) {
        if (s.empty() || s[0] == '0') return 0;
        int n = s.size();
        int prev1 = 1, prev2 = 1;

        for (int i = 1; i < n; i++) {
            int curr = 0;

            if (s[i] != '0') {
                curr += prev2;
            }

            int twoDigit = stoi(s.substr(i - 1, 2));
            if (twoDigit >= 10 && twoDigit <= 26) {
                curr += prev1;
            }

            prev1 = prev2;
            prev2 = curr;
        }

        return prev2;
    }
};
