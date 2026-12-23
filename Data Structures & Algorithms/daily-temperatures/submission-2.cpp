class Solution {
   public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> ans;
        for (int i = 0; i < temperatures.size() - 1; i++) {
            stack<int> stk;
            stk.push(temperatures[i]);
            int j = i + 1;
            while (j < temperatures.size() && temperatures[i]>=temperatures[j]) {
                stk.push(temperatures[j]);
                j++;
            }
            if(j==temperatures.size()){
                ans.push_back(0);
            }else if(temperatures[i]<temperatures[j]){
                ans.push_back(stk.size());
            }
            // ans.push_back(stk.size());
            while (!stk.empty()) {
                stk.pop();
            }
        }
        ans.push_back(0);
        return ans;
    }
};
