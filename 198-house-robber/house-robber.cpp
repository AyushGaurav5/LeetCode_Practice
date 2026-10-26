class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n);
        dp[0] = nums[0];
        for(int i=1;i<n;i++){
            int pick = nums[i];
            if(i>1) pick += dp[i-2];
            int dontPick = dp[i-1];
            dp[i] = max(pick,dontPick);
        }
        return dp[n-1];
    }
};