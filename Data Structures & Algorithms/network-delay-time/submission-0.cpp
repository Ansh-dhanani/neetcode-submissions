class Solution {
   public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<int> dis(n + 1, INT_MAX);
        vector<vector<vector<int>>> adj(n + 1);
        dis[k] = 0;
        int ans = 0;
        for (auto& c : times) {
            adj[c[0]].push_back({c[1], c[2]});
        }

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
        pq.push({0, k});

        while (!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();

            if (d > dis[u]) continue;

            for (auto& edge:adj[u]) {
                int v = edge[0], weight = edge[1];
                if (d + weight < dis[v]) {
                    dis[v] = d + weight;
                    pq.push({dis[v],v});
                }
            }
        }

        for (int i = 1; i <= n; i++) {
            if (dis[i] == INT_MAX) return -1;
            ans = max(ans, dis[i]);
        }

        return ans;
    }
};
