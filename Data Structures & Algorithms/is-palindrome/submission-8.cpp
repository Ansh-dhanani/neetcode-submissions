class Solution {
public:
    char toLower(char c) {
        if (c >= 'A' && c <= 'Z') return c + ('a' - 'A');
        return c;
    }

    bool isAlphaNum(char c) {
        return (c >= 'a' && c <= 'z') ||
               (c >= 'A' && c <= 'Z') ||
               (c >= '0' && c <= '9');
    }

    bool isPalindrome(string s) {
        int l = 0;
        int r = s.size() - 1;

        while (l < r) {
            while (l < r && !isAlphaNum(s[l])) l++;
            while (l < r && !isAlphaNum(s[r])) r--;

            if (toLower(s[l]) != toLower(s[r])) {
                return false;
            }
            l++;
            r--;
        }
        return true;
    }
};
