class Solution {
public:
    string minWindow(string s, string t) {
        if (s.empty() || t.empty() || s.size() < t.size()) return "";
        unordered_map<char,int> freqt;
        for(auto c:t){
            freqt[c]++;
        }
        unordered_map<char, int> q = freqt;
        unordered_map<char, int> win;
        int i=0;int j=INT_MAX;
        int left=-1,right=0;

        while(right<s.size()){
            if (freqt.count(s[right])) {
                if (left == -1) {
                    left = right;
                }
                win[s[right]]++;

                if (q.count(s[right])) {
                    q[s[right]]--;
                    if (q[s[right]] == 0) {
                        q.erase(s[right]);
                    }
                }
            }
            right++;
            while (q.empty()) {
                if (right - left < j - i) {
                    i = left;
                    j = right;
                }

                win[s[left]]--;
                if (win[s[left]] < freqt[s[left]]) {
                    q[s[left]]++;
                }
                left++;
                while (left < right && freqt[s[left]] == 0) {
                    left++;
                }
            }
        }

        return j == INT_MAX ? "" : s.substr(i, j - i);
    }
};