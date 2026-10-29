class Solution {
public:

    // int solve(vector<vector<int>>& matrix,int i,int j,vector<vector<int>> &memo){
    //     int n = matrix.size();
    //     if(j<0 || j>=n){
    //         return 1e9;
    //     }
    //     if(i==0){
    //         return matrix[0][j];
    //     }
    //     if(memo[i][j] != -1){
    //         return memo[i][j];
    //     }
    //     int st = matrix[i][j] + solve(matrix,i-1,j,memo);
    //     int ld = matrix[i][j] + solve(matrix,i-1,j-1,memo);
    //     int rd = matrix[i][j] + solve(matrix,i-1,j+1,memo);
    //     return memo[i][j] = min(st,min(ld,rd));
    // }

    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        vector<vector<int>> dp(n,vector<int> (n));
        for(int j=0;j<n;j++){
            dp[0][j] = matrix[0][j];
        }
        for(int i=1;i<n;i++){
            for(int j=0;j<n;j++){
                int st = matrix[i][j] + dp[i-1][j];
                int ld = INT_MAX;
                if(j>0) ld = matrix[i][j] + dp[i-1][j-1];
                int rd = INT_MAX;
                if(j+1<n) rd = matrix[i][j] + dp[i-1][j+1];
                dp[i][j] = min(st,min(ld,rd));
            }
        }
        int ans = INT_MAX;
        for(int i=0;i<n;i++){
            ans = min(ans,dp[n-1][i]);
        }
        return ans;
    }
};