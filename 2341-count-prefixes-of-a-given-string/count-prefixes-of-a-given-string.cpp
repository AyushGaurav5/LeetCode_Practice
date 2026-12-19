class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int n = words.size();
        int len = s.length();
        int count = 0;
        for(int i=0;i<n;i++){
            int wLen = words[i].length();
            if(len < wLen) continue;
            int k = 0;
            bool flag = true;
            for(int j=0;j<wLen;j++){
                if(words[i][j] != s[k++]){
                    flag = false;
                    break;
                }
            }
            if(flag) count++;
        }
        return count;
    }
};