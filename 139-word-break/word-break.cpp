class Solution {
public:

    // bool solve(string &s,int i,unordered_set<string> &st,vector<int> &memo){
    //     int n = s.length();
    //     if(i == n){
    //         return true;
    //     }
    //     if(memo[i] != -1){
    //         return memo[i];
    //     }
    //     for(int j=i;j<n;j++){
    //         string word = s.substr(i,j-i+1);
    //         if(st.find(word) != st.end()){
    //             if(solve(s,j+1,st,memo)){
    //                 return memo[i] = 1;
    //             }
    //         }
    //     }
    //     return memo[i] = 0;
    // }

    bool wordBreak(string s, vector<string>& wordDict) {
        int n = s.length();
        unordered_set<string> st(wordDict.begin(),wordDict.end());
        vector<bool> dp(n+1);
        dp[n] = true;
        for(int i=n-1;i>=0;i--){
            for(int j=i;j<n;j++){
                string word = s.substr(i,j-i+1);
                if(st.find(word) != st.end()){
                    if(dp[j+1]){
                        dp[i] = true;
                    }
                }
            }
        }
        return dp[0];
    }
};