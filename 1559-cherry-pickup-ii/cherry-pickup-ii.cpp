class Solution {
public:

    int solve(vector<vector<int>> &grid,int i,int j1,int j2,vector<vector<vector<int>>> &memo){
        int n = grid.size();
        int m = grid[0].size();
        if(j1<0 || j1>=m || j2<0 || j2>=m){
            return -1e8;
        }
        if(i==n-1){
            if(j1 == j2){
                return grid[i][j1];
            }
            else return grid[i][j1] + grid[i][j2];
        }
        if(memo[i][j1][j2] != -1){
            return memo[i][j1][j2];
        }
        int maxAns = INT_MIN;
        for(int dj1=-1;dj1<=1;dj1++){
            for(int dj2=-1;dj2<=1;dj2++){
                if(j1 == j2){
                    maxAns = max(maxAns,grid[i][j1] + solve(grid,i+1,j1+dj1,j2+dj2,memo));
                }
                else maxAns = max(maxAns,grid[i][j1] + grid[i][j2] + solve(grid,i+1,j1+dj1,j2+dj2,memo));
            }
        }
        return memo[i][j1][j2] = maxAns;
    }

    int cherryPickup(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<vector<int>>> memo(n,vector<vector<int>> (m,vector<int>(m,-1)));
        return solve(grid,0,0,m-1,memo);
    }
};