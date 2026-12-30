class Solution {
public:

    vector<string> solve(string &s,int i,unordered_set<string> &st){
        int n = s.length();
        if(i == n){
            return {""};
        }
        vector<string> ans;
        for(int j=i;j<n;j++){
            string word = s.substr(i,j-i+1);
            if(st.find(word) != st.end()){
                vector<string> suffix = solve(s,j+1,st);
                for(auto str : suffix){
                    if(str == ""){
                        ans.push_back(word);
                    }
                    else{
                        ans.push_back(word + " " + str);
                    }
                }
            }
        }
        return ans;
    }

    vector<string> wordBreak(string s, vector<string>& wordDict) {
        int n = s.length();
        unordered_set<string> st(wordDict.begin(),wordDict.end());
        return solve(s,0,st);
    }
};