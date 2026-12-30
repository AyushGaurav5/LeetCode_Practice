class Solution {
public:

    int mod = 1e9 + 7;

    int solve(string &s,int idx,int k,int a,int b,vector<vector<int>> &memo){
        int n = s.length();
        if(k == 5){
            return 1;
        }
        if(idx == n){
            return 0;
        }
        if(memo[idx][k] != -1){
            return memo[idx][k];
        }
        int digit = s[idx] - '0';
        int skip = solve(s,idx+1,k,a,b,memo);
        bool canTake = (k == 2) || ((k == 0 || k == 4) ? digit == a : digit == b);
        int take = 0;
        if(canTake){
            take = solve(s,idx+1,k+1,a,b,memo);
        }
        return memo[idx][k] = (take + skip) % mod;
    }

    int countPalindromes(string s) {
        int n = s.length();
        long long ans = 0;
        for(int a=0;a<=9;a++){
            for(int b=0;b<=9;b++){
                vector<vector<int>> memo(n+1,vector<int> (5,-1));
                ans += solve(s,0,0,a,b,memo);
                ans %= mod;
            }
        }
        return ans;
    }
};