class Solution {
public:

    int LCS(string &s,string &t,int n,int m,vector<vector<int>> &memo){
        if(n == 0 || m == 0){
            return 0;
        }
        if(memo[n][m] != -1){
            return memo[n][m];
        }
        if(s[n-1] == t[m-1]){
            return memo[n][m] = 1 + LCS(s,t,n-1,m-1,memo);
        }
        return memo[n][m] = max(LCS(s,t,n-1,m,memo),LCS(s,t,n,m-1,memo));
    }

    int longestCommonSubsequence(string text1, string text2) {
        int n = text1.size();
        int m = text2.size();
        vector<vector<int>> memo(n+1,vector<int> (m+1,-1));
        return LCS(text1,text2,n,m,memo);
    }
};