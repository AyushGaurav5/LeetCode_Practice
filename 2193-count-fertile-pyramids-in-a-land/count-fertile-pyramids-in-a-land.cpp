class Solution {
public:

    int countPy(vector<vector<int>> &grid,bool inverse){
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> dp(n,vector<int> (m,0));
        int count = 0;
        if(!inverse){
            for(int r=n-1;r>=0;r--){
                for(int c=0;c<m;c++){
                    if(grid[r][c] == 0) continue;
                    dp[r][c] = 1;
                    if(r+1<n && c-1>=0 && c+1<m){
                        dp[r][c] += min(dp[r+1][c],min(dp[r+1][c-1],dp[r+1][c+1]));
                    }
                    count += dp[r][c] - 1;
                }
            }
        }
        else{
            for(int r=0;r<n;r++){
                for(int c=0;c<m;c++){
                    if(grid[r][c] == 0) continue;
                    dp[r][c] = 1;
                    if(r-1>=0 && c-1>=0 && c+1<m){
                        dp[r][c] += min(dp[r-1][c],min(dp[r-1][c-1],dp[r-1][c+1]));
                    }
                    count += dp[r][c] - 1;
                }
            }
        }
        return count;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int downwards = countPy(grid,false);
        int upwards = countPy(grid,true);
        return downwards + upwards;
    }
};