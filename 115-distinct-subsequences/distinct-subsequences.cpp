class Solution {
private:
    // int solve(int iIdx,int jIdx,string &s,string &t,vector<vector<int>> &memo){
    //     if(jIdx == t.length()){
    //         return 1;
    //     }
    //     if(iIdx == s.length()){
    //         return 0;
    //     }
    //     if(memo[iIdx][jIdx] != -1){
    //         return memo[iIdx][jIdx];
    //     }
    //     unsigned int ways = 0;
    //     if(s[iIdx] == t[jIdx]){
    //         ways = solve(iIdx+1,jIdx+1,s,t,memo) + solve(iIdx+1,jIdx,s,t,memo);
    //     }
    //     else{
    //         ways = solve(iIdx+1,jIdx,s,t,memo);
    //     }
    //     return memo[iIdx][jIdx] = ways;
    // }
public:
    int numDistinct(string s, string t) {
        int n = s.length();
        int m = t.length();
        // vector<vector<unsigned int>> dp(n+1,vector<unsigned int> (m+1));
        vector<unsigned int> prev(m+1),curr(m+1);
        for(int i=0;i<=m;i++){
            if(i==0){
                prev[i] = 1;
            }
            else prev[i] = 0;
        }
        for(int i=1;i<=n;i++){
            curr[0] = 1;
            for(int j=1;j<=m;j++){
                if(s[i-1] == t[j-1]){
                    curr[j] = prev[j-1] + prev[j];
                }
                else curr[j] = prev[j];
            }
            prev = curr;
        }
        return prev[m];
    }
};