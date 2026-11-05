class Solution {
public:

    // int solve(vector<int> &arr,int idx,vector<int> &memo,int n,int k){
    //     if(idx == n){
    //         return 0;
    //     }
    //     if(memo[idx] != -1){
    //         return memo[idx];
    //     }
    //     int len = 0;
    //     int maxEle = INT_MIN;
    //     int maxAns = INT_MIN;
    //     for(int j=idx;j<=min(idx+k-1,n-1);j++){
    //         len++;
    //         maxEle = max(maxEle,arr[j]);
    //         int sum = (len*maxEle) + solve(arr,j+1,memo,n,k);
    //         maxAns = max(maxAns,sum);
    //     }
    //     return memo[idx] = maxAns;
    // }

    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> dp(n+1);
        dp[n] = 0;
        for(int i=n-1;i>=0;i--){
            int len = 0;
            int maxEle = INT_MIN;
            int maxAns = INT_MIN;
            for(int j=i;j<=min(i+k-1,n-1);j++){
                len++;
                maxEle = max(maxEle,arr[j]);
                int sum = (len*maxEle) + dp[j+1];
                maxAns = max(maxAns,sum);
            }
            dp[i] = maxAns;
        }
        return dp[0];
    }
};