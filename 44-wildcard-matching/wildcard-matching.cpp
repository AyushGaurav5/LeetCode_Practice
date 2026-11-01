class Solution {
public:
    // bool solve(string &p,string &s,int i,int j,vector<vector<int>> &memo){
    //     if(i<0 && j<0){
    //         return true;
    //     }
    //     if(i<0 && j>=0){
    //         return false;
    //     }
    //     if(j<0 && i>=0){
    //         for(int k=0;k<=i;k++){
    //             if(p[k] != '*'){
    //                 return false;
    //             }
    //         }
    //         return true;
    //     }
    //     if(memo[i][j] != -1){
    //         return memo[i][j];
    //     }
    //     bool ways = false;
    //     if(p[i] == s[j] || p[i] == '?'){
    //         ways = solve(p,s,i-1,j-1,memo);
    //     }
    //     else{
    //         if(p[i] == '*'){
    //             ways = solve(p,s,i-1,j,memo) || solve(p,s,i,j-1,memo);
    //         }
    //         else if(p[i] != s[j]){
    //             ways = false;
    //         }
    //     }
    //     return memo[i][j] = ways;
    // }
    bool isMatch(string s, string p) {
        int n = p.length();
        int m = s.length();
        vector<vector<bool>> dp(n+1,vector<bool> (m+1));
        dp[0][0] = true;
        for(int j=1;j<=m;j++){
            dp[0][j] = false;
        }
        for(int i=1;i<=n;i++){
            bool flag = true;
            for(int k=1;k<=i;k++){
                if(p[k-1] != '*'){
                    flag = false;
                    break;
                }
            }
            dp[i][0] = flag;
        }
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(p[i-1] == s[j-1] || p[i-1] == '?'){
                    dp[i][j] = dp[i-1][j-1];
                }
                else{
                    if(p[i-1] == '*'){
                        dp[i][j] = dp[i-1][j] || dp[i][j-1];
                    }
                }
            }
        }
        return dp[n][m];
    }
};