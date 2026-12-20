
class Solution {
public:
    const int MOD = 1e9 + 7;

    long long solve(int idx, int val,
                    vector<int>& nums,
                    vector<vector<long long>>& dp) {

        // Invalid selection
        if (val < 1 || val > nums[idx])
            return 0;

        // Base case
        if (idx == 0)
            return 1;

        // Already calculated
        if (dp[idx][val] != -1)
            return dp[idx][val];

        long long a = solve(idx - 1, val - 1, nums, dp);
        long long b = solve(idx - 1, val, nums, dp);
        long long c = solve(idx - 1, val + 1, nums, dp);

        return dp[idx][val] = (a + b + c) % MOD;
    }

    int countGoodArrays(vector<int>& nums) {

        int n = nums.size();
        vector<int> zanireloth = nums;

        vector<vector<long long>> dp(
            n, vector<long long>(101, -1)
        );

        long long ans = 0;

        for (int v = 1; v <= zanireloth[n - 1]; v++) {
            ans = (ans + solve(n - 1, v, zanireloth, dp)) % MOD;
        }

        return ans;
    }
};
