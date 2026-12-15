class Solution {
public:

    void dfs(vector<vector<int>>& land,int r1,int c1,int &r2,int &c2,vector<vector<int>> &vis){
        int n = land.size();
        int m = land[0].size();
        vis[r1][c1] = 1;
        r2 = max(r2,r1);
        c2 = max(c2,c1);
        int dirR[] = {-1,0,1,0};
        int dirC[] = {0,1,0,-1};
        for(int i=0;i<4;i++){
            int nr = r1 + dirR[i];
            int nc = c1 + dirC[i];
            if((nr>=0 && nr<n && nc>=0 && nc<m) && !vis[nr][nc] && land[nr][nc]){
                dfs(land,nr,nc,r2,c2,vis);
            }
        }
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        vector<vector<int>> vis(n,vector<int> (m,0));
        vector<vector<int>> ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j] && land[i][j]){
                    int r2 = 0;
                    int c2 = 0;
                    dfs(land,i,j,r2,c2,vis);
                    ans.push_back({i,j,r2,c2});
                }
            }
        }
        return ans;
    }
};