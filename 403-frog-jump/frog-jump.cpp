class Solution {
public:
    bool canCross(vector<int>& stones) {
        int n = stones.size();
        vector<vector<bool>> dp(n,vector<bool> (n,false));
        unordered_map<long long,int> mp;
        for(int i=0;i<n;i++){
            mp[stones[i]] = i;
        }
        for(int j=0;j<n;j++){
            dp[n-1][j] = true;
        }
        for(int i=n-2;i>=0;i--){
            for(int k=0;k<n;k++){
                for(int jump=k-1;jump<=k+1;jump++){
                    if(jump<=0 || jump>=n) continue;
                    int nextPos = stones[i] + jump;
                    if(mp.find(nextPos) != mp.end()){
                        int nextIdx = mp[nextPos];
                        if(dp[nextIdx][jump]){
                            dp[i][k] = true;
                            break;
                        }
                    }
                }
            }
        }
        return dp[0][0];
    }
};