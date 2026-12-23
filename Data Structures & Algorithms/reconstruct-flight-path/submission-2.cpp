class Solution {
   public:
    void dfs(map<string, vector<string>>& f, string curr, vector<string>& ans, map<pair<string,string>, int>& v) {
        for (auto& next : f[curr]) {
            if (v[{curr, next}] <= 0) continue;
            v[{curr, next}]--;
            dfs(f, next, ans, v);
        }
        ans.push_back(curr);
    }

    vector<string> findItinerary(vector<vector<string>>& tickets) {
        map<string, vector<string>> f;
        map<pair<string, string>, int> v;
        vector<string> ans;
        for (auto& t : tickets) {
            f[t[0]].push_back(t[1]);
            v[{t[0], t[1]}]++;
        }
        for (auto& c : f) {
            sort(c.second.begin(), c.second.end());
        }
        dfs(f, "JFK", ans, v);
        // reverse(ans.begin(), ans.end());
        return ans;
    }
};
