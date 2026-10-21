class Solution {
public:
    int minOperations(string s) {
        int n = s.length();
        bool flag = true;
        for(int i=1;i<n;i++){
            if(s[i] < s[i-1]){
                flag = false;
                break;
            }
        }
        if(flag){
            return 0;
        }
        if(n == 2 && s[0] > s[1]){
            return -1;
        }
        char mn = *std::min_element(s.begin(),s.end());
        char mx = *std::max_element(s.begin(),s.end());
        if(s[0] == mn || s[n-1] == mx){
            return 1;
        }
        if(s[0] == mx && s[n-1] == mn){
            int cnt_mx = std::count(s.begin(),s.end(),mx);
            int cnt_mn = std::count(s.begin(),s.end(),mn);
            if(cnt_mx == 1 && cnt_mn == 1){
                return 3;
            }
        }
        return 2;
    }
};