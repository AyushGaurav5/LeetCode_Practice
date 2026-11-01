class Solution {
public:
    int solve(vector<int> &prices,int idx,int buy,int cap,vector<vector<vector<int>>> &memo){
        int n = prices.size();
        if(cap == 0) return 0;
        if(idx == n) return 0;
        if(memo[idx][buy][cap] != -1){
            return memo[idx][buy][cap];
        }
        int profit = 0;
        if(buy){
            profit = max(-prices[idx] + solve(prices,idx+1,0,cap,memo),solve(prices,idx+1,1,cap,memo));
        }
        else{
            profit = max(prices[idx] + solve(prices,idx+1,1,cap-1,memo),solve(prices,idx+1,0,cap,memo));
        }
        return memo[idx][buy][cap] = profit;
    }
    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
        vector<vector<vector<int>>> memo(n+1,vector<vector<int>> (2,vector<int> (k+1,-1)));
        return solve(prices,0,1,k,memo);
    }
};