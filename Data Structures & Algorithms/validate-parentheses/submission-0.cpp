class Solution {
public:
    bool isValid(string s) {
        stack<char> stk;
        int i=1;
        stk.push(s[0]);
        while(!stk.empty()){
            if(s[i]!='{' || s[i]!='[' || s[i]!='(' || s[i]!=']' || s[i]!='}' || s[i]!=')'){
                return false;
            }

            if(s[i]=='{' || s[i]=='[' || s[i]=='('){
                stk.push()
            }

        }
    }
};
