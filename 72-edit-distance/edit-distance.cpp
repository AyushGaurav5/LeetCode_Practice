class Solution {
public:
    int solve(string &s,string &t,int i,int j,vector<vector<int>> &memo){
        if(i<0){
            return j+1;
        }
        if(j<0){
            return i+1;
        }
        if(memo[i][j] != -1){
            return memo[i][j];
        }
        int ways = 0;
        if(s[i] == t[j]){
            ways = solve(s,t,i-1,j-1,memo);
        }
        else{
            int in = 1 + solve(s,t,i,j-1,memo);
            int d = 1 + solve(s,t,i-1,j,memo);
            int r = 1 + solve(s,t,i-1,j-1,memo);
            ways = min(in,min(d,r));
        }
        return memo[i][j] = ways;
    }
    int minDistance(string s, string t) {
        int n = s.length();
        int m = t.length();
        vector<vector<int>> memo(n,vector<int> (m,-1));
        return solve(s,t,n-1,m-1,memo);
    }
};