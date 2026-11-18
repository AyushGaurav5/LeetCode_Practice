class Solution {
public:
    int minChanges(string s) {
        int n = s.length();
        int cnt = 0;
        for(int i=0;i<n;i+=2){
            int num1 = s[i] - '0';
            int num2 = s[i+1] - '0';
            if(num1 != num2) cnt++;
        }
        return cnt;
    }
};