class Solution {
   public:
    bool isPalindrome(string s) {
        int n = s.size() - 1;
        int left = 0;
        int right = s.size() - 1;

        while (left < right) {
            while (left < right && !isalnum(static_cast<unsigned char>(s[left]))) {
                left++;
            }
            // Skip non-alphanumeric characters from the right
            while (left < right && !isalnum(static_cast<unsigned char>(s[right]))) {
                right--;
            }
            
            // Compare characters case-insensitively
            if (tolower(static_cast<unsigned char>(s[left])) != tolower(static_cast<unsigned char>(s[right]))) {
                return false;
            }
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
