class Solution {
public:
    vector<string> getLongestSubsequence(vector<string>& words, vector<int>& groups) {
        int n = words.size();
        vector<string> ans;
        int prev = 2;
        for(int i=0;i<n;i++){
            if(groups[i] != prev){
                ans.push_back(words[i]);
                prev = groups[i];
            }
        }
        return ans;
    }
};