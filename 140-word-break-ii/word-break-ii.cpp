class Solution {
public:

    vector<string> wordBreak(string s, vector<string>& wordDict) {
        int n = s.length();
        unordered_set<string> st(wordDict.begin(),wordDict.end());
        vector<vector<string>> dp(n+1);
        vector<bool> vis(n+1,false);
        dp[n] = {""};
        vis[n] = true;
        for(int i=n-1;i>=0;i--){
            vis[i] = true;
            for(int j=i;j<n;j++){
                string word = s.substr(i,j-i+1);
                if(st.find(word) != st.end()){
                    vector<string> suffix = dp[j+1];
                    for(auto &str : suffix){
                        if(str == ""){
                            dp[i].push_back(word);
                        }
                        else{
                            dp[i].push_back(word + " " + str);
                        }
                    }
                }
            }
        }
        return dp[0];
    }
};