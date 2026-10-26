class Solution {
public:

    int rob1(vector<int>& nums) {
        int n = nums.size();
        if(n == 0) return 0;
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

    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];
        int ele1 = nums[n-1];
        nums.pop_back();
        int ans1 = rob1(nums);
        nums.push_back(ele1);
        nums.erase(nums.begin());
        int ans2 = rob1(nums);
        return max(ans1,ans2);
    }
};