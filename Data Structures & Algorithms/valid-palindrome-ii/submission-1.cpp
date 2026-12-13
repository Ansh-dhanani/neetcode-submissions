class Solution {
public:
    bool expand(string& s, int l, int r, bool canSkip) {
        while (l >= 0 && r < s.size()) {
            if (s[l] != s[r]) {
                if (!canSkip) return false;
                return expand(s, l - 1, r, false) || expand(s, l, r + 1, false);
            }
            l--;
            r++;
        }
        return (l < 0 && r == s.size()) || (canSkip && (l == 0 || r == s.size() - 1));
    }

    bool validPalindrome(string s) {
        int m = s.size() / 2;
        return expand(s, m - 1, m, true) ||
               expand(s, m, m + 1, true) ||
               expand(s, m - 1, m + 1, true) ||
               expand(s, m - 2, m, true);
    }
};
