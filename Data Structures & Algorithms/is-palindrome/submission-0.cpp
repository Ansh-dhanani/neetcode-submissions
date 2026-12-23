class Solution {
   public:
    bool isPalindrome(string s) {
        int n = s.size() - 1;
        int left = 0;
        int right = s.size() - 1;
        if(s[right]=='?') right--;
        while (left < right) {
            if(s[left]==s[right]){
                left++;
                right--;
            }else{
                return false;
            }
        }
        return true;
    }
};
