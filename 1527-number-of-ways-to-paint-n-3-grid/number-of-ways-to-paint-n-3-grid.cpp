class Solution {
public:
    int mod = 1e9 + 7;
    // int solve(int i,int type,vector<vector<int>> &memo){
    //     if(i == 0){
    //         return 6;
    //     }
    //     if(memo[i][type] != -1){
    //         return memo[i][type];
    //     }
    //     if(type == 0){
    //         return memo[i][type] = (3LL * solve(i-1,0,memo) + 2LL * solve(i-1,1,memo)) % mod;
    //     }
    //     return memo[i][type] = (2LL * solve(i-1,0,memo) + 2LL * solve(i-1,1,memo)) % mod;
    // }

    int numOfWays(int n) {
        vector<int> prev(2,6);
        for(int i=1;i<n;i++){
            vector<int> curr(n+1);
            for(int j=0;j<2;j++){
                if(j==0){
                    curr[j] = (3LL * prev[0] + 2LL * prev[1]) % mod;
                }
                else{
                    curr[j] = (2LL * prev[0] + 2LL * prev[1]) % mod;
                }
            }
            prev = curr;
        }
        return (prev[0] + prev[1]) % mod;
    }
};