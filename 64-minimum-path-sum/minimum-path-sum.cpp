class Solution {
public:

    int solve(vector<vector<int>> &grid,int i,int j,vector<vector<int>> &memo){
        if(i==0 && j==0){
            return grid[0][0];
        }
        if(i<0 || j<0){
            return INT_MAX;
        }
        if(memo[i][j] != -1){
            return memo[i][j];
        }
        int up = solve(grid,i-1,j,memo);
        int left = solve(grid,i,j-1,memo);
        if(up != INT_MAX){
            up += grid[i][j];
        }
        if(left != INT_MAX){
            left += grid[i][j];
        }
        return memo[i][j] = min(up,left);
    }

    int minPathSum(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> memo(n,vector<int> (m,-1));
        return solve(grid,n-1,m-1,memo);
    }
};