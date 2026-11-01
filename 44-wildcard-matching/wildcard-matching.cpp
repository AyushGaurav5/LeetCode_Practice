class Solution {
public:
    bool solve(string &p,string &s,int i,int j,vector<vector<int>> &memo){
        if(i<0 && j<0){
            return true;
        }
        if(i<0 && j>=0){
            return false;
        }
        if(j<0 && i>=0){
            for(int k=0;k<=i;k++){
                if(p[k] != '*'){
                    return false;
                }
            }
            return true;
        }
        if(memo[i][j] != -1){
            return memo[i][j];
        }
        bool ways = false;
        if(p[i] == s[j] || p[i] == '?'){
            ways = solve(p,s,i-1,j-1,memo);
        }
        else{
            if(p[i] == '*'){
                ways = solve(p,s,i-1,j,memo) || solve(p,s,i,j-1,memo);
            }
            else if(p[i] != s[j]){
                ways = false;
            }
        }
        return memo[i][j] = ways;
    }
    bool isMatch(string s, string p) {
        int n = p.length();
        int m = s.length();
        vector<vector<int>> memo(n,vector<int> (m,-1));
        return solve(p,s,n-1,m-1,memo);
    }
};