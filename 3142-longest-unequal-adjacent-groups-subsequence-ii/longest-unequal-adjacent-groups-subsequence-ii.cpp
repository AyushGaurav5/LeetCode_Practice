class Solution {
public:

    bool check(string &s1,string &s2){
        if(s1.size() != s2.size()) return false;
        int diff = 0;
        int n = s1.length();
        for(int i=0;i<n;i++){
            if(s1[i] != s2[i]){
                diff++;
                if(diff > 1){
                    return false;
                }
            }
        }
        return diff == 1;
    }

    vector<string> getWordsInLongestSubsequence(vector<string>& words, vector<int>& groups) {
        int n = words.size();
        vector<int> dp(n,1);
        vector<int> hash(n);
        for(int i=0;i<n;i++){
            hash[i] = i;
        }
        int maxVal = 1;
        int lastIdx = 0;
        for(int idx=0;idx<n;idx++){
            for(int prev=0;prev<idx;prev++){
                if(check(words[idx],words[prev]) && groups[idx] != groups[prev] && (1 + dp[prev] > dp[idx])){
                    dp[idx] = 1 + dp[prev];
                    hash[idx] = prev;
                }
            }
            if(dp[idx] > maxVal){
                maxVal = dp[idx];
                lastIdx = idx;
            }
        }
        vector<string> ans(maxVal);
        ans[0] = words[lastIdx];
        int idx = 1;
        while(hash[lastIdx] != lastIdx){
            lastIdx = hash[lastIdx];
            ans[idx++] = words[lastIdx];
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};