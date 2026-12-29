class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        int totalMask = (1<<n);
        vector<int> prereq(n,0); //it given the nodes which are linked before to that node
        for(auto edge : edges){
            int u = edge[0];
            int v = edge[1];
            prereq[v] |= (1<<u);
        }
        vector<long long> dp(totalMask,-1);
        dp[0] = 0;
        for(int mask=0;mask<totalMask;mask++){ // mask gives which node is processed
            //Unreachable nodes
            if(dp[mask] == -1){
                continue;
            }
            int pos = __builtin_popcount(mask) + 1;
            for(int v=0;v<n;v++){
                //Already processed node
                if((1<<v) & mask){
                    continue;
                }
                //All prerequisits processed
                if((prereq[v] & mask) != prereq[v]){
                    continue;
                }
                int newMask = (mask | (1<<v));
                long long newProfit = dp[mask] + (1LL * score[v] * pos);
                dp[newMask] = max(dp[newMask],newProfit);
            }
        }
        return dp[totalMask-1];
    }
};