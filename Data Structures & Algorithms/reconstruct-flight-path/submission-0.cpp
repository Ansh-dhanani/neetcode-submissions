class Solution {
   public:
    void dfs(map<string, vector<string>>& f, string curr, vector<string> &path, vector<string>& ans, map<pair<string,string>, int>& v,int &n){
        // base case
        if (!ans.empty()) return; 
        if(path.size() == n + 1){
            ans=path;
            return;
        }    
        
        for (auto next : f[curr]) {
            if(v[{curr, next}] <= 0){
                continue;
            }
            v[{curr, next}]--;
            path.push_back(next);
            dfs(f,next, path,ans,v,n);
            path.pop_back();
            v[{curr, next}]++;
        }
    }

    vector<string> findItinerary(vector<vector<string>>& tickets) {
        map<string, vector<string>> f;
        map<pair<string, string>, int> v;
        vector<string> path;
        vector<string> ans;
        int n=tickets.size();
        for (auto& t : tickets) {
            f[t[0]].push_back(t[1]);
            v[{t[0], t[1]}]++;
        }
        path.push_back("JFK");
        
        for(auto& c:f){
            sort(c.second.begin(), c.second.end());
        }
        
        dfs(f, "JFK", path, ans, v,n);
        return ans;
    }
};
