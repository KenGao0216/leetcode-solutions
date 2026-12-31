class Solution {
public:

    
    vector<long long> minCost(int n, vector<vector<int>>& roads, vector<int>& appleCost, int k) {
        vector<vector<pair<int, long long>>> g(n);
        for(auto &r:roads){
            int a = r[0] - 1;
            int b = r[1] - 1;
            long long cost = (long long) r[2] * (k+1);
            g[a].push_back({b,cost});
            g[b].push_back({a,cost});
        }
        vector<long long>dist(appleCost.begin(), appleCost.end());
        using State = pair<long long, int>;
        priority_queue<State, vector<State>, greater<State>>pq;
        for(int i{}; i<n; ++i) pq.push({dist[i], i});

        while(!pq.empty()){
            auto [d, u] = pq.top();
            pq.pop();
            if(d > dist[u]) continue;
            for(auto [v, w]: g[u]){
                if(d+w < dist[v]){
                    dist[v] = d+w;
                    pq.push({dist[v], v});
                }
            }
        }
        return dist;
    }
};