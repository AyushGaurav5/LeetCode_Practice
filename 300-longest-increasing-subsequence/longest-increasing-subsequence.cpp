class Solution {
public:

    int solve(vector<int> &nums,int idx,int prev_idx,vector<vector<unsigned int>> &memo){
        int n = nums.size();
        if(idx == n){
            return 0;
        }
        if(memo[idx][prev_idx+1] != -1){
            return memo[idx][prev_idx+1];
        }
        int notTake = solve(nums,idx+1,prev_idx,memo);
        int take = 0;
        if(prev_idx == -1 || nums[idx] > nums[prev_idx]){
            take = 1 + solve(nums,idx+1,idx,memo);
        }
        return memo[idx][prev_idx+1] = max(take,notTake);
    }

    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<vector<unsigned int>> memo(n,vector<unsigned int> (n+1,-1));
        return solve(nums,0,-1,memo);
    }
};