class Solution {
public:

    bool solve(string s1,string s2,unordered_map<string,bool> &memo){
        int n = s1.length();
        if(s1.compare(s2) == 0){
            return true;
        }
        if(s1.length() <= 1){
            return false;
        }
        string find = s1 + " " + s2;
        if(memo.count(find)){
            return memo[find];
        }
        // vector<int> freq(26, 0);
        // for (int i = 0; i < n; i++) {
        //     freq[s1[i] - 'a']++;
        //     freq[s2[i] - 'a']--;
        // }
        // for (int x : freq) {
        //     if (x != 0) {
        //         return memo[find] = false;
        //     }
        // }
        bool ans = false;
        for(int i=1;i<n;i++){
            if((solve(s1.substr(0,i),s2.substr(n-i,i),memo) && solve(s1.substr(i,n-i),s2.substr(0,n-i),memo)) || (solve(s1.substr(0,i),s2.substr(0,i),memo) && solve(s1.substr(i,n-i),s2.substr(i,n-i),memo))){
                ans = true;
                break;
            }
        }
        return memo[find] = ans;
    }

    bool isScramble(string s1, string s2) {
        if(s1.length() != s2.length()) return false;
        int n = s1.length();
        if(n == 0){
            return true;
        }
        unordered_map<string,bool> memo;
        return solve(s1,s2,memo);
    }
};