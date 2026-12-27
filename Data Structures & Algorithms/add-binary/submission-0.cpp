class Solution {
public:
    string addBinary(string a, string b) {
        int n=a.size();
        int m=b.size();

        if(n<m) return addBinary(b,a);
        reverse(a.begin(),a.end());
        reverse(b.begin(),b.end());
        string ans="";
        int carry=0;

        for (int i = 0; i < n; i++) {
            int p = a[i] - '0';
            int q = (i < m) ? (b[i] - '0') : 0;
            int sum = p + q + carry;

            ans += (sum % 2) + '0';
            carry = sum / 2;
        }

        if (carry) {
            ans += '1';
        }
        if(carry){
            ans+=carry+'0';
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};