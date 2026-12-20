
class Solution {
public:
    const int MOD = 1e9 + 7;

    // long long solve(int idx, int val,
    //                 vector<int>& nums,
    //                 vector<vector<long long>>& dp) {

    //     // Invalid selection
    //     if (val < 1 || val > nums[idx])
    //         return 0;

    //     // Base case
    //     if (idx == 0)
    //         return 1;

    //     // Already calculated
    //     if (dp[idx][val] != -1)
    //         return dp[idx][val];

    //     long long a = solve(idx - 1, val - 1, nums, dp);
    //     long long b = solve(idx - 1, val, nums, dp);
    //     long long c = solve(idx - 1, val + 1, nums, dp);

    //     return dp[idx][val] = (a + b + c) % MOD;
    // }

    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();

        // vector<vector<long long>> dp(n+1,vector<long long> (102));
        vector<long long> prev(102);
        long long ans = 0;
        for(int i=1;i<=nums[0];i++){
            prev[i] = 1;
        }
        for(int i=1;i<n;i++){
            vector<long long> curr(102);
            for(int j=1;j<=nums[i];j++){
                curr[j] = (prev[j-1] + prev[j] + prev[j+1]) % MOD;
            }
            prev = curr;
        }
        for (int v = 1; v <= 100; v++) {
            ans = (ans + prev[v]) % MOD;
        }

        return ans;
    }
};
