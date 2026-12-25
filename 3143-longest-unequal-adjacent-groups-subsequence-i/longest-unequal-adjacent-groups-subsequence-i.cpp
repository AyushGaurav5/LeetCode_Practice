class Solution {
public:
    vector<string> getLongestSubsequence(vector<string>& words, vector<int>& groups) {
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
                if(groups[idx] != groups[prev] && (1 + dp[prev] > dp[idx])){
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