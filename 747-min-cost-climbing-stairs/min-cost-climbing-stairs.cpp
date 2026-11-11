class Solution {
public:

    int solve(vector<int> &cost,int idx,vector<int> &memo,int n){
        if(idx >= n){
            return 0;
        }
        if(memo[idx] != -1){
            return memo[idx];
        }
        int step1 = cost[idx] + solve(cost,idx+1,memo,n);
        int step2 = cost[idx] + solve(cost,idx+2,memo,n);
        return memo[idx] = min(step1,step2);
    }

    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> memo(n+1,-1);
        return min(solve(cost,0,memo,n),solve(cost,1,memo,n));
    }
};