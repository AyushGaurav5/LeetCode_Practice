class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        long long sum = 0;
        for(int i=0;i<n;i++){
            sum += nums[i];
        }
        if(abs(target)>sum || (sum + target) % 2 != 0){
            return 0;
        }
        long long s1 = (sum + target)/2;
        vector<vector<int>> dp(n+1,vector<int> (s1+1,0));
        dp[0][0] = 1;
        for(int i=1;i<=n;i++){
            for(int j=0;j<=s1;j++){
                if(nums[i-1] <= j){
                    dp[i][j] = dp[i-1][j-nums[i-1]] + dp[i-1][j];
                }
                else dp[i][j] = dp[i-1][j];
            }
        }
        return dp[n][s1];
    }
};