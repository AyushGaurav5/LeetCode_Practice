class Solution {
public:

    // int LCS(string &s,string &t,int n,int m,vector<vector<int>> &memo){
    //     if(n == 0 || m == 0){
    //         return 0;
    //     }
    //     if(memo[n][m] != -1){
    //         return memo[n][m];
    //     }
    //     if(s[n-1] == t[m-1]){
    //         return memo[n][m] = 1 + LCS(s,t,n-1,m-1,memo);
    //     }
    //     return memo[n][m] = max(LCS(s,t,n-1,m,memo),LCS(s,t,n,m-1,memo));
    // }

    int longestCommonSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        vector<vector<int>> dp(n+1,vector<int> (m+1));
        for(int i=0;i<=n;i++){
            dp[i][0] = 0;
        }
        for(int i=0;i<=m;i++){
            dp[0][i] = 0;
        }
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(s[i-1] == t[j-1]){
                    dp[i][j] = 1 + dp[i-1][j-1];
                }
                else{
                    dp[i][j] = max(dp[i-1][j],dp[i][j-1]);
                }
            }
        }
        return dp[n][m];
    }
};