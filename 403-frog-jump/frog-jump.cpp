class Solution {
public:

    bool solve(vector<int> &stones,int i,int k,unordered_map<long long,int> &mp,vector<vector<int>> &memo){
        int n = stones.size();
        if(i == n-1){
            return true;
        }
        if(memo[i][k] != -1){
            return memo[i][k];
        }
        for(int jump=k-1;jump<=k+1;jump++){
            if(jump <= 0){
                continue;
            }
            long long nextPos = stones[i] + jump;
            if(mp.find(nextPos) != mp.end()){
                int nextIdx = mp[nextPos];
                if(solve(stones,nextIdx,jump,mp,memo)){
                    return memo[i][k] = 1;
                }
            }
        }
        return memo[i][k] = 0;
    }

    bool canCross(vector<int>& stones) {
        int n = stones.size();
        vector<vector<int>> memo(n,vector<int> (n,-1));
        unordered_map<long long,int> mp;
        for(int i=0;i<n;i++){
            mp[stones[i]] = i;
        }
        return solve(stones,0,0,mp,memo);
    }
};