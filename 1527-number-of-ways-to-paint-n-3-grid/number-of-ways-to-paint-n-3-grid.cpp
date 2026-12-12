class Solution {
public:
    int mod = 1e9 + 7;
    int solve(int i,int type,vector<vector<int>> &memo){
        if(i == 0){
            return 6;
        }
        if(memo[i][type] != -1){
            return memo[i][type];
        }
        if(type == 0){
            return memo[i][type] = (3LL * solve(i-1,0,memo) + 2LL * solve(i-1,1,memo)) % mod;
        }
        return memo[i][type] = (2LL * solve(i-1,0,memo) + 2LL * solve(i-1,1,memo)) % mod;
    }

    int numOfWays(int n) {
        vector<vector<int>> memo(n+1,vector<int> (2,-1));
        return (solve(n-1,0,memo) + solve(n-1,1,memo)) % mod;
    }
};