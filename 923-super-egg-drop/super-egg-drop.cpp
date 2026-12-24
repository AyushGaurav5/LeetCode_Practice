class Solution {
public:

    int solve(int k,int n,vector<vector<int>> &memo){
        if(k == 1){
            return n;
        }
        if(n <= 1){
            return n;
        }
        if(memo[k][n] != -1){
            return memo[k][n];
        }
        int ans = INT_MAX;
        int lo = 1;
        int hi = n;
        while(lo <= hi){
            int mid = lo + (hi - lo)/2;
            int broken = solve(k-1,mid-1,memo);
            int notBroken = solve(k,n-mid,memo);
            int tempAns = 1 + max(broken,notBroken);
            ans = min(ans,tempAns);
            if(broken < notBroken){
                lo = mid + 1;
            }
            else{
                hi = mid - 1;
            }
        }
        // for(int f=1;f<=n;f++){
        //     int tempAns = 1 + max(solve(k-1,f-1,memo),solve(k,n-f,memo));
        //     ans = min(ans,tempAns);
        // }
        return memo[k][n] = ans;
    }

    int superEggDrop(int k, int n) {
        vector<vector<int>> memo(k+1,vector<int> (n+1,-1));
        return solve(k,n,memo);
    }
};