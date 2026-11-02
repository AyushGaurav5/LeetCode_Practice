class Solution {
public:

    // int solve(vector<int> &nums,int idx,int prev_idx,vector<vector<int>> &memo){
    //     int n = nums.size();
    //     if(idx == n){
    //         return 0;
    //     }
    //     if(memo[idx][prev_idx+1] != -1){
    //         return memo[idx][prev_idx+1];
    //     }
    //     int notTake = solve(nums,idx+1,prev_idx,memo);
    //     int take = 0;
    //     if(prev_idx == -1 || nums[idx] > nums[prev_idx]){
    //         take = 1 + solve(nums,idx+1,idx,memo);
    //     }
    //     return memo[idx][prev_idx+1] = max(take,notTake);
    // }

    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        // vector<vector<int>> dp(n+1,vector<int> (n+1,-0));
        vector<int> p(n+1,0);
        vector<int> curr(n+1);
        for(int idx=n-1;idx>=0;idx--){
            for(int prev=idx-1;prev>=-1;prev--){
                int notTake = p[prev+1];
                int take = 0;
                if(prev == -1 || nums[idx] > nums[prev]){
                    take = 1 + p[idx+1];
                }
                curr[prev+1] = max(take,notTake);
            }
            p = curr;
        }
        return p[0];
    }
};