class Solution {
public:
    void dfs(vector<vector<int>> &grid,int r,int c,int &cnt){
        int n = grid.size();
        int m = grid[0].size();
        for(int i=0;i<m;i++){
            if(grid[r][i] && i != c){
                cnt++;
                return;
            }
        }
        for(int i=0;i<n;i++){
            if(grid[i][c] == 1 && i != r){
                cnt++;
                return;
            }
        }
    }
    int countServers(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int cnt = 0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j] == 1){
                    dfs(grid,i,j,cnt);
                }
            }
        }
        return cnt;
    }
};