class Solution {
public:

    bool solve(string &s,int i,unordered_set<string> &st,vector<int> &memo){
        int n = s.length();
        if(i == n){
            return true;
        }
        if(memo[i] != -1){
            return memo[i];
        }
        for(int j=i;j<n;j++){
            string word = s.substr(i,j-i+1);
            if(st.find(word) != st.end()){
                if(solve(s,j+1,st,memo)){
                    return memo[i] = 1;
                }
            }
        }
        return memo[i] = 0;
    }

    bool wordBreak(string s, vector<string>& wordDict) {
        int n = s.length();
        unordered_set<string> st(wordDict.begin(),wordDict.end());
        vector<int> memo(n+1,-1);// -1:Not computed , 0 : invalid , 1: valid
        return solve(s,0,st,memo);
    }
};