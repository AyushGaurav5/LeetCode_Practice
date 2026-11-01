class Solution {
public:
    int solve(vector<int> &prices,int idx,int buy,vector<vector<int>> &memo,int fee){
        int n = prices.size();
        if(idx >= n){
            return 0;
        }
        if(memo[idx][buy] != -1){
            return memo[idx][buy];
        }
        int profit = 0;
        if(buy){
            profit = max(-prices[idx] + solve(prices,idx+1,0,memo,fee),solve(prices,idx+1,1,memo,fee));
        }
        else{
            profit = max(prices[idx] + solve(prices,idx+1,1,memo,fee) - fee,solve(prices,idx+1,0,memo,fee));
        }
        return memo[idx][buy] = profit;
    }
    int maxProfit(vector<int>& prices, int fee) {
        int n = prices.size();
        vector<vector<int>> memo(n,vector<int> (2,-1));
        return solve(prices,0,1,memo,fee);
    }
};