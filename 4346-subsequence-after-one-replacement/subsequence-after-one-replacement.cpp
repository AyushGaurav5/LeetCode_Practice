class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.length();
        int n = t.length();
        vector<int> left(m);
        int j = 0;
        for(int i=0;i<m;i++){
            while(j<n && s[i] != t[j]){
                j++;
            }
            left[i] = j;
            if(j<n){
                j++;
            }
        }
        vector<int> right(m);
        j = n-1;
        for(int i=m-1;i>=0;i--){
            while(j>=0 && s[i] != t[j]){
                j--;
            }
            right[i] = j;
            if(j>=0){
                j--;
            }
        }
        for(int i=0;i<m;i++){
            int leftStart = (i==0) ? -1 : left[i-1];
            int rightStart = (i==m-1) ? n : right[i+1];
            if(leftStart + 1 < rightStart){
                return true;
            }
        }
        return false;
    }
};