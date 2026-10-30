class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        int n = stones.size();
        int range = 0;
        for(int i=0;i<n;i++){
            range += stones[i];
        }
        vector<vector<bool>> dp(n+1,vector<bool> (range+1));
        for(int i=0;i<=range;i++){
            dp[0][i] = false;
        }
        for(int i=0;i<=n;i++){
            dp[i][0] = true;
        }
        for(int i=1;i<=n;i++){
            for(int j=1;j<=range;j++){
                if(stones[i-1] <= j){
                    dp[i][j] = dp[i-1][j-stones[i-1]] || dp[i-1][j];
                }
                else dp[i][j] = dp[i-1][j];
            }
        }
        int minAns = INT_MAX;
        for(int i=0;i<=(range/2);i++){
            if(dp[n][i] == true){
                minAns = min(minAns,range-2*i);
            }
        }
        return minAns;
    }
};