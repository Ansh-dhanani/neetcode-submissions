class Solution {
   public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        vector<int> ans;
        for (int i = 0; i < tasks.size(); i++) {
            tasks[i].push_back(i);
        }
        sort(tasks.begin(), tasks.end());
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
        int i = 0;
        long long time = 0;
        int p = 0;
        while (p < tasks.size() || !q.empty()) {
            if (q.empty() && time < tasks[p][0]) {
                time = tasks[p][0];
            }
            while (p < tasks.size() && tasks[p][0] <= time) {
                q.push({tasks[p][1], tasks[p][2]});
                p++;
            }
            auto [procTime, idx] = q.top();
            q.pop();
            time += procTime;
            ans.push_back(idx);
        }

        return ans;
    }
};