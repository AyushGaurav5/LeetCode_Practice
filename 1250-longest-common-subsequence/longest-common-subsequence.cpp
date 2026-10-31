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
        vector<int> prev(m+1,0);
        for(int i=1;i<=n;i++){
            vector<int> curr(m+1);
            curr[0] = 0;
            for(int j=1;j<=m;j++){
                if(s[i-1] == t[j-1]){
                    curr[j] = 1 + prev[j-1];
                }
                else{
                    curr[j] = max(prev[j],curr[j-1]);
                }
            }
            prev = curr;
        }
        return prev[m];
    }
};