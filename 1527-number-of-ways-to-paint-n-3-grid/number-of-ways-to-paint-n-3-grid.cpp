class Solution {
public:
    int mod = 1e9 + 7;
    // int solve(int i,int type,vector<vector<int>> &memo){
    //     if(i == 0){
    //         return 6;
    //     }
    //     if(memo[i][type] != -1){
    //         return memo[i][type];
    //     }
    //     if(type == 0){
    //         return memo[i][type] = (3LL * solve(i-1,0,memo) + 2LL * solve(i-1,1,memo)) % mod;
    //     }
    //     return memo[i][type] = (2LL * solve(i-1,0,memo) + 2LL * solve(i-1,1,memo)) % mod;
    // }

    int numOfWays(int n) {
        vector<vector<int>> dp(n+1,vector<int> (2));
        dp[0][0] = 6;
        dp[0][1] = 6;
        for(int i=1;i<n;i++){
            for(int j=0;j<2;j++){
                if(j==0){
                    dp[i][j] = (3LL * dp[i-1][0] + 2LL * dp[i-1][1]) % mod;
                }
                else{
                    dp[i][j] = (2LL * dp[i-1][0] + 2LL * dp[i-1][1]) % mod;
                }
            }
        }
        return (dp[n-1][0] + dp[n-1][1]) % mod;
    }
};