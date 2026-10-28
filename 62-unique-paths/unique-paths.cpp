class Solution {
public:

    // int solve(int i,int j,vector<vector<int>> &memo){
    //     if(i==0 && j==0){
    //         return 1;
    //     }
    //     if(i<0 || j<0){
    //         return 0;
    //     }
    //     if(memo[i][j] != -1){
    //         return memo[i][j];
    //     }
    //     int up = solve(i-1,j,memo);
    //     int left = solve(i,j-1,memo);
    //     return memo[i][j] = up + left;
    // }

    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m,vector<int> (n));
        dp[0][0] = 1;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(i==0 && j==0) continue;
                int up = 0;
                int left = 0;
                if(i>0) up = dp[i-1][j];
                if(j>0) left = dp[i][j-1];
                dp[i][j] = up + left;
            }
        }
        return dp[m-1][n-1];
    }
};