class Solution {
public:

    int solve(vector<int> &cuts,int i,int j,vector<vector<int>> &memo){
        if(i>j){
            return 0;
        }
        if(memo[i][j] != -1){
            return memo[i][j];
        }
        int minCuts = INT_MAX;
        for(int k=i;k<=j;k++){
            int tempAns = cuts[j+1] - cuts[i-1] + solve(cuts,i,k-1,memo) + solve(cuts,k+1,j,memo);
            minCuts = min(minCuts,tempAns);
        }
        return memo[i][j] = minCuts;
    }

    int minCost(int n, vector<int>& cuts) {
        sort(cuts.begin(),cuts.end());
        cuts.push_back(n);
        cuts.insert(cuts.begin(),0);
        int N = cuts.size();
        vector<vector<int>> memo(N+1,vector<int> (N+1,-1));
        return solve(cuts,1,N-2,memo);
    }
};