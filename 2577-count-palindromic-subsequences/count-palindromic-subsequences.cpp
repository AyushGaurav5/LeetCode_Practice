class Solution {
public:

    int mod = 1e9 + 7;

    int countPalindromes(string s) {
        int n = s.length();
        long long ans = 0;
        for(int a=0;a<=9;a++){
            for(int b=0;b<=9;b++){
                vector<vector<int>> dp(n+1,vector<int> (6));
                for(int i=0;i<=5;i++){
                    dp[n][i] = 0;
                }
                for(int i=0;i<=n;i++){
                    dp[i][5] = 1;
                }
                for(int i=n-1;i>=0;i--){
                    for(int k=4;k>=0;k--){
                        int skip = dp[i+1][k];
                        int digit = s[i] - '0';
                        bool canTake = (k == 2) || ((k == 0 || k == 4) ? digit == a : digit == b);
                        int take = 0;
                        if(canTake){
                            take = dp[i+1][k+1];
                        }
                        dp[i][k] = (take + skip) % mod;
                    }
                }
                ans += dp[0][0];
                ans %= mod;
            }
        }
        return ans;
    }
};