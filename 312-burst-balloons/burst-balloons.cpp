class Solution {
public:

    int solve(vector<int> &nums,int i,int j,vector<vector<int>> &memo){
        int n = nums.size();
        if(i>j){
            return 0;
        }
        if(memo[i][j] != -1){
            return memo[i][j];
        }
        int maxCoins = 0;
        for(int k=i;k<=j;k++){
            int tempAns = (nums[i-1]*nums[k]*nums[j+1]) + solve(nums,i,k-1,memo) + solve(nums,k+1,j,memo);
            maxCoins = max(maxCoins,tempAns);
        }
        return memo[i][j] = maxCoins;
    }

    int maxCoins(vector<int>& nums) {
        int n = nums.size();
        nums.push_back(1);
        nums.insert(nums.begin(),1);
        vector<vector<int>> memo(n+2,vector<int> (n+2,-1));
        return solve(nums,1,n,memo);
    }
};