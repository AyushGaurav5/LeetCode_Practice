class Solution {
public:
    // int solve(vector<int> &prices,int idx,int buy,vector<vector<int>> &memo){
    //     int n = prices.size();
    //     if(idx == n){
    //         return 0;
    //     }
    //     if(memo[idx][buy] != -1){
    //         return memo[idx][buy];
    //     }
    //     int profit = 0;
    //     if(buy){
    //         profit = max(-prices[idx] + solve(prices,idx+1,0,memo),solve(prices,idx+1,1,memo));
    //     }
    //     else{
    //         profit = max(prices[idx] + solve(prices,idx+1,1,memo),solve(prices,idx+1,0,memo));
    //     }
    //     return memo[idx][buy] = profit;
    // }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        // vector<vector<int>> dp(n+1,vector<int> (2));
        vector<int> prev(2,0),curr(2);
        for(int i=n-1;i>=0;i--){
            for(int j=1;j>=0;j--){
                if(j==1){
                    curr[j] = max(-prices[i]+prev[0],prev[1]);
                }
                else curr[j] = max(prices[i]+prev[1],prev[0]);
            }
            prev = curr;
        }
        return prev[1];
    }
};