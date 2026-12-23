class Solution {
   public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> ans;
        for (int i = 0; i < numbers.size() - 1; i++) {
            for (int j = i + 1; j < numbers.size(); j++) {
                if(target-numbers[i]==numbers[j]){
                    ans.push_back(numbers[i]);
                    ans.push_back(numbers[j]);
                }
            }
        }
        return ans;
    }
};
