class Solution {
public:
    bool canAliceWin(int n) {
        if(n < 10) return false;
        int cnt = 10;
        bool ans = false;
        while(n >= cnt){
            ans = !ans;
            n -= cnt;
            cnt--;
        }
        return ans;
    }
};