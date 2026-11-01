class Solution {
public:
    // int solve(vector<int> &prices,int idx,int buy,int cap,vector<vector<vector<int>>> &memo){
    //     int n = prices.size();
    //     if(cap == 0) return 0;
    //     if(idx == n) return 0;
    //     if(memo[idx][buy][cap] != -1){
    //         return memo[idx][buy][cap];
    //     }
    //     int profit = 0;
    //     if(buy){
    //         profit = max(-prices[idx] + solve(prices,idx+1,0,cap,memo),solve(prices,idx+1,1,cap,memo));
    //     }
    //     else{
    //         profit = max(prices[idx] + solve(prices,idx+1,1,cap-1,memo),solve(prices,idx+1,0,cap,memo));
    //     }
    //     return memo[idx][buy][cap] = profit;
    // }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<vector<int>>> dp(n+1,vector<vector<int>> (2,vector<int> (3)));
        for(int i=0;i<=n;i++){
            for(int j=0;j<2;j++){
                dp[i][j][0] = 0;
            }
        }
        for(int j=0;j<2;j++){
            for(int k=0;k<3;k++){
                dp[n][j][k] = 0;
            }
        }
        for(int i=n-1;i>=0;i--){
            for(int j=0;j<2;j++){
                for(int k=0;k<3;k++){
                    if(j==1){
                        dp[i][j][k] = max(-prices[i] + dp[i+1][0][k],dp[i+1][1][k]);
                    }
                    else if(k>0) dp[i][j][k] = max(prices[i] + dp[i+1][1][k-1],dp[i+1][0][k]);
                }
            }
        }
        return dp[0][1][2];
    }
};