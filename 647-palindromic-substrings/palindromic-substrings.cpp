class Solution {
public:

    bool isPalindrome(string s,int l,int r){
        while(l<=r){
            if(s[l++] == s[r--]){
                continue;
            }
            else return false;
        }
        return true;
    }

    int countSubstrings(string s) {
        int n = s.length();
        int count = 0;
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                if(isPalindrome(s,i,j)){
                    count++;
                }
            }
        }
        return count;
    }
};