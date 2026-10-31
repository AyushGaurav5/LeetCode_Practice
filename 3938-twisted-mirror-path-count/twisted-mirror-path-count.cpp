class Solution {
public:
    int mod = 1e9 + 7;

    int solve(vector<vector<int>>& grid,int i,int j,int dir,vector<vector<vector<int>>> &memo){
        int n = grid.size();
        int m = grid[0].size();
        if(i<0 || i>=n || j<0 || j>=m){
            return 0;
        }
        if(i == n-1 && j == m-1){
            return 1;
        }
        if(memo[i][j][dir] != -1){
            return memo[i][j][dir];
        }
        int paths = 0;
        if(grid[i][j] == 1 && dir != 2){
            if(dir == 0){
                paths = solve(grid,i+1,j,1,memo);
            }
            else if(dir == 1){
                paths = solve(grid,i,j+1,0,memo);
            }
        }
        else{
            int right = solve(grid,i,j+1,0,memo);
            int down = solve(grid,i+1,j,1,memo);
            paths = (right + down) % mod;
        }
        return memo[i][j][dir] = paths;
    }

    int uniquePaths(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<vector<int>>> memo(n,vector<vector<int>> (m,vector<int> (3,-1)));
        // 0->right 1->down 2->initial
        return solve(grid,0,0,2,memo);
    }
};