class Solution {
public:
    int solve(vector<int>& prices,int idx,int buy,int left,vector<vector<vector<int>>> &memo){
        int n = prices.size();
        if(left == 0){
            return 0;
        }
        if(idx == n){
            return 0;
        }
        if(memo[idx][buy][left] != -1){
            return memo[idx][buy][left];
        }
        int profit = 0;
        if(buy){
            profit = max(-prices[idx] + solve(prices,idx+1,0,left,memo),solve(prices,idx+1,1,left,memo));
        }
        else{
            profit = max(prices[idx] + solve(prices,idx+1,1,left-1,memo),solve(prices,idx+1,0,left,memo));
        }
        return memo[idx][buy][left] = profit;
    }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<vector<int>>> memo(n+1,vector<vector<int>> (2,vector<int> (3,-1)));
        return solve(prices,0,1,2,memo);
    }
};