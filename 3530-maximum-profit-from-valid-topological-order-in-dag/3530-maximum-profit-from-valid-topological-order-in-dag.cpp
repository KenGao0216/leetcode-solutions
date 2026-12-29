class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
            vector<int>pre(n);
            for(const auto & e :edges) pre[e[1]] = pre[e[1]] | (1<<e[0]);
            vector<int>dp((1<<n), -1);
            dp[0] = 0;
            for(int bitmask = 0; bitmask < (1<<n); ++bitmask){
                    if(dp[bitmask] == -1) continue;
                    for(int i = 0; i<n; ++i){
                        if(!(bitmask & (1<<i)) && ((pre[i] & bitmask) == pre[i])) {
                            int pos = std::popcount((unsigned)bitmask) +1;
                            dp[(bitmask | (1 << i))] = max(dp[(bitmask | (1 << i))], dp[bitmask] + pos * score[i]);
                        }
                    }
            }
            //for(int i:dp) cout<<i<<' ';
        
        return dp.back();
    }
};