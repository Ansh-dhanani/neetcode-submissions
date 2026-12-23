class Solution {
   public:
    int evalRPN(vector<string>& tokens) {
        stack<char> stk;
        for(const std::string& token : tokens){
            if (token == "+" || token == "-" || token == "*" || token == "/") {
                int op2 = stk.top(); stk.pop();
                int op1 = stk.top(); stk.pop();
                
                if (token == "+") stk.push(op1 + op2);
                else if (token == "-") stk.push(op1 - op2);
                else if (token == "*") stk.push(op1 * op2);
                else if (token == "/") stk.push(op1 / op2);
            }else{
                stk.push(stoi(token));
            }
        }
        int ans=stk.top();
        stk.pop();
        if(stk.empty()) return ans;
        return 0;
    }
};
