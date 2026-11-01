class Solution {
public:
    // int solve(string &s,string &t,int i,int j,vector<vector<int>> &memo){
    //     if(i<0){
    //         return j+1;
    //     }
    //     if(j<0){
    //         return i+1;
    //     }
    //     if(memo[i][j] != -1){
    //         return memo[i][j];
    //     }
    //     int ways = 0;
    //     if(s[i] == t[j]){
    //         ways = solve(s,t,i-1,j-1,memo);
    //     }
    //     else{
    //         int in = 1 + solve(s,t,i,j-1,memo);
    //         int d = 1 + solve(s,t,i-1,j,memo);
    //         int r = 1 + solve(s,t,i-1,j-1,memo);
    //         ways = min(in,min(d,r));
    //     }
    //     return memo[i][j] = ways;
    // }
    int minDistance(string s, string t) {
        int n = s.length();
        int m = t.length();
        // vector<vector<int>> dp(n+1,vector<int> (m+1));
        vector<int> prev(m+1),curr(m+1);
        for(int j=0;j<=m;j++){
            prev[j] = j;
        }
        for(int i=1;i<=n;i++){
            curr[0] = i;
            for(int j=1;j<=m;j++){
                if(s[i-1] == t[j-1]){
                    curr[j] = prev[j-1];
                }
                else{
                    int in = 1 + curr[j-1];
                    int d = 1 + prev[j];
                    int r = 1 + prev[j-1];
                    curr[j] = min(in,min(r,d));
                }
            }
            prev = curr;
        }
        return prev[m];
    }
};