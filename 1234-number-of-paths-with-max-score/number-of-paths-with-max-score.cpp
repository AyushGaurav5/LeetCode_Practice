class Solution {
public:
    int mod = 1e9 + 7;
    vector<int> pathsWithMaxScore(vector<string>& board) {
        int n = board.size();
        vector<vector<int>> score(n,vector<int> (n,-1e9));
        vector<vector<int>> ways(n,vector<int> (n,0));
        score[n-1][n-1] = 0;
        ways[n-1][n-1] = 1;
        for(int i=n-1;i>=0;i--){
            for(int j=n-1;j>=0;j--){
                if(board[i][j] == 'X' || board[i][j] == 'S'){
                    continue;
                }
                int best = -1e9;
                int count = 0;

                if(i+1<n && score[i+1][j] != -1e9){
                    best = max(best,score[i+1][j]);
                }
                if(j+1<n && score[i][j+1] != -1e9){
                    best = max(best,score[i][j+1]);
                }
                if(i+1<n && j+1<n && score[i+1][j+1] != -1e9){
                    best = max(best,score[i+1][j+1]);
                }
                if(best == -1e9){
                    continue;
                }

                if(i+1<n && score[i+1][j] == best){
                    count = (count + ways[i+1][j]) % mod;
                }
                if(j+1<n && score[i][j+1] == best){
                    count = (count + ways[i][j+1]) % mod;
                }
                if(i+1<n && j+1<n && score[i+1][j+1] == best){
                    count = (count + ways[i+1][j+1]) % mod;
                }

                int val = (board[i][j] >= '1' && board[i][j] <= '9') ? board[i][j] - '0' : 0;
                score[i][j] = best + val;
                ways[i][j] = count;
            }
        }
        if(score[0][0] == -1e9){
            return {0,0};
        }
        return {score[0][0],ways[0][0]};
    }
};