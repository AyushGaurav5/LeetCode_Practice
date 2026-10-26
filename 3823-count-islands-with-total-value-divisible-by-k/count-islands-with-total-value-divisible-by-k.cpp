class Solution {
public:

    void dfs(vector<vector<int>> &grid,int r,int c,vector<vector<int>> &vis,long long &sum){
        int n = grid.size();
        int m = grid[0].size();
        sum += grid[r][c];
        vis[r][c] = 1;
        int dirR[] = {-1,0,1,0};
        int dirC[] = {0,1,0,-1};
        for(int i=0;i<4;i++){
            int nr = r + dirR[i];
            int nc = c + dirC[i];
            if((nr>=0 && nc>=0 && nr<n && nc<m) && !vis[nr][nc] && grid[nr][nc] != 0){
                dfs(grid,nr,nc,vis,sum);
            }
        }
    }

    int countIslands(vector<vector<int>>& grid, int k) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> vis(n,vector<int> (m,0));
        int ans = 0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j] && grid[i][j] != 0){
                    long long sum = 0;
                    dfs(grid,i,j,vis,sum);
                    if(sum % k == 0) ans++; 
                }
            }
        }
        return ans;
    }
};