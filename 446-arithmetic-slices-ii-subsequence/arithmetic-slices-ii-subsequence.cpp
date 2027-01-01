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
        int ans = 0;
        vector<vector<int>> memo(n+1,vector<int> (n+1,-1));
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                ans += solve(nums,i,j,memo) - 1;
            }
        }
        return ans;
    }
};