class Solution {
public:
    // int solve(vector<int> &prices,int idx,int buy,vector<vector<int>> &memo,int fee){
    //     int n = prices.size();
    //     if(idx >= n){
    //         return 0;
    //     }
    //     if(memo[idx][buy] != -1){
    //         return memo[idx][buy];
    //     }
    //     int profit = 0;
    //     if(buy){
    //         profit = max(-prices[idx] + solve(prices,idx+1,0,memo,fee),solve(prices,idx+1,1,memo,fee));
    //     }
    //     else{
    //         profit = max(prices[idx] + solve(prices,idx+1,1,memo,fee) - fee,solve(prices,idx+1,0,memo,fee));
    //     }
    //     return memo[idx][buy] = profit;
    // }
    int maxProfit(vector<int>& prices, int fee) {
        int n = prices.size();
        vector<vector<int>> dp(n+1,vector<int> (2));
        dp[n][0] = 0;
        dp[n][1] = 0;
        for(int i=n-1;i>=0;i--){
            for(int j=1;j>=0;j--){
                if(j==1){
                    dp[i][j] = max(-prices[i]+dp[i+1][0],dp[i+1][1]);
                }
                else dp[i][j] = max(prices[i]+dp[i+1][1]-fee,dp[i+1][0]);
            }
        }
        return dp[0][1];
    }
};