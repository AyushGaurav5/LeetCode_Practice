class Solution {
public:

    int mod = 1e9 + 7;

    int countPalindromes(string s) {
        int n = s.length();
        long long ans = 0;
        for(int a=0;a<=9;a++){
            for(int b=0;b<=9;b++){
                vector<int> prev(6,0);
                prev[5] = 1;
                for(int i=n-1;i>=0;i--){
                    vector<int> curr(6);
                    curr[5] = 1;
                    for(int k=4;k>=0;k--){
                        int skip = prev[k];
                        int digit = s[i] - '0';
                        bool canTake = (k == 2) || ((k == 0 || k == 4) ? digit == a : digit == b);
                        int take = 0;
                        if(canTake){
                            take = prev[k+1];
                        }
                        curr[k] = (take + skip) % mod;
                    }
                    prev = curr;
                }
                ans += prev[0];
                ans %= mod;
            }
        }
        return ans;
    }
};