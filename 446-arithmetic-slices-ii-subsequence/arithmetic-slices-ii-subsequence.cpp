class Solution {
public:

    int solve(vector<int> &nums,int i,int j,vector<vector<int>> &memo){
        if(i == 0){
            return 1;
        }
        if(memo[i][j] != -1){
            return memo[i][j];
        }
        int ways = 1;
        long long diff =(long long) nums[j] - nums[i];
        for(int k=0;k<i;k++){
            long long newDiff = (long long)nums[i] - nums[k];
            if(diff == newDiff){
                ways += solve(nums,k,i,memo);
            }
        }
        return memo[i][j] = ways;
    }

    int numberOfArithmeticSlices(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        vector<vector<int>> dp(n+1,vector<int> (n+1,0));
        for(int j=1;j<n;j++){
            for(int i=0;i<j;i++){
                dp[i][j] = 1;
                long long diff =(long long) nums[j] - nums[i];
                for(int k=0;k<i;k++){
                    long long newDiff = (long long)nums[i] - nums[k];
                    if(diff == newDiff){
                        dp[i][j] += dp[k][i];
                    }
                }
                ans += dp[i][j] - 1;
            }
        }
        return (int)ans;
    }
};