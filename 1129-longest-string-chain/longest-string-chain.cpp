class Solution {
public:

    bool checkPossible(string &s1,string &s2){
        if(s1.length() != 1 + s2.length()){
            return false;
        }
        int first = 0;
        int second = 0;
        while(first < s1.length()){
            if(s2.length()>second && s1[first] == s2[second]){
                first++;
                second++;
            }
            else{
                first++;
            }
        }
        if(first == s1.length() && second == s2.length()){
            return true;
        }
        return false;
    }

    static bool comp(string s1,string s2){
        return s1.length() < s2.length();
    }

    int longestStrChain(vector<string>& words) {
        int n = words.size();
        vector<int> dp(n+1,1);
        int maxAns = 1;
        sort(words.begin(),words.end(),comp);
        for(int idx=0;idx<n;idx++){
            for(int prev=0;prev<idx;prev++){
                if(checkPossible(words[idx],words[prev]) && (1 + dp[prev] > dp[idx])){
                    dp[idx] = 1 + dp[prev];
                }
            }
            maxAns = max(maxAns,dp[idx]);
        }
        return maxAns;
    }
};