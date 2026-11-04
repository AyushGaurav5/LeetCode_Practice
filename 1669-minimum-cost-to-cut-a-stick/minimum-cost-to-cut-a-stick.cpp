class Solution {
public:

    // int solve(vector<int> &cuts,int i,int j,vector<vector<int>> &memo){
    //     if(i>j){
    //         return 0;
    //     }
    //     if(memo[i][j] != -1){
    //         return memo[i][j];
    //     }
    //     int minCuts = INT_MAX;
    //     for(int k=i;k<=j;k++){
    //         int tempAns = cuts[j+1] - cuts[i-1] + solve(cuts,i,k-1,memo) + solve(cuts,k+1,j,memo);
    //         minCuts = min(minCuts,tempAns);
    //     }
    //     return memo[i][j] = minCuts;
    // }

    int minCost(int n, vector<int>& cuts) {
        int N = cuts.size();
        sort(cuts.begin(),cuts.end());
        cuts.push_back(n);
        cuts.insert(cuts.begin(),0);
        vector<vector<int>> dp(N+2,vector<int> (N+2,0));
        for(int i=N;i>=1;i--){
            for(int j=i;j<=N;j++){
                int minCost = INT_MAX;
                for(int k=i;k<=j;k++){
                    int tempAns = cuts[j+1] - cuts[i-1] + dp[i][k-1] + dp[k+1][j];
                    minCost = min(minCost,tempAns);
                }
                dp[i][j] = minCost;
            }
        }
        return dp[1][N];
    }
};