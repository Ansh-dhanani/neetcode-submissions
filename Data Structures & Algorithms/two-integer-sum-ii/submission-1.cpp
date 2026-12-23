class Solution {
   public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> ans;
        for (int i = numbers.size()-1; i >= 0; i--) {
            for (int j = i - 1; j >=0; j--) {
                if(target-numbers[i]==numbers[j]){
                    ans.push_back(numbers[j]);
                    ans.push_back(numbers[i]);
                }
            }
        }
        return ans;
    }
};
