class Solution {
public:

    int solve(vector<vector<int>> &grid,int r1,int c1,int r2,vector<vector<vector<int>>> &memo){
        int n = grid.size();
        int c2 = r1 + c1 - r2;
        if(r1>=n || c1>=n || r2>=n || c2>=n){
            return -1e9;
        }
        if(grid[r1][c1] == -1 || grid[r2][c2] == -1){
            return -1e9;
        }
        if(r1 == n-1 && c1 == n-1 && r2 == n-1 && c2 == n-1){
            return grid[n-1][n-1];
        }
        if(memo[r1][c1][r2] != -1){
            return memo[r1][c1][r2];
        }
        int cherries = grid[r1][c1];
        if(r1 != r2 || c1 != c2){
            cherries += grid[r2][c2];
        }
        int rr = solve(grid,r1,c1+1,r2,memo);
        int dd = solve(grid,r1+1,c1,r2+1,memo);
        int rd = solve(grid,r1,c1+1,r2+1,memo);
        int dr = solve(grid,r1+1,c1,r2,memo);
        int best = max({rr,dd,rd,dr});
        if(best <= -1e9){
            return memo[r1][c1][r2] = -1e9;
        }
        return memo[r1][c1][r2] = cherries + best;
    }

    int cherryPickup(vector<vector<int>>& grid) {
        int n = grid.size();
        if(grid[0][0] == -1 || grid[n-1][n-1] == -1){
            return 0;
        }
        vector<vector<vector<int>>> memo(n+1,vector<vector<int>> (n+1,vector<int> (n+1,-1)));
        int ans = solve(grid,0,0,0,memo);
        return ans <= -1e9 ? 0 : ans;
    }
};