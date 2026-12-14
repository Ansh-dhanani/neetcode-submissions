class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        priority_queue<pair<int,int>> q;
        vector<int> ans;
        for(int i=0;i<nums.size();i++){
            if(i<k-1){
                q.push({nums[i],i});
                continue;
            }
            while(!q.empty() && i-k >= q.top().second) q.pop();
            q.push({nums[i],i});
            ans.push_back(q.top().first);
        }
        return ans;
    }
};
