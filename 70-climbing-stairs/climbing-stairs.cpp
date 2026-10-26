class Solution {
public:
    int climbStairs(int n) {
        if(n <= 2){
            return n;
        }
        vector<int> dp(n+1);
        int prev2 = 1;
        int prev = 2;
        for(int i=3;i<=n;i++){
            int curri = prev2 + prev;
            prev2 = prev;
            prev = curri;
        }
        return prev;
    }
};