class Solution {
public:
    bool checkString(string s) {
        int n = s.length();
        int idx = s.find('b');
        if(idx == string::npos){
            return true;
        }
        for(int i=idx;i<n;i++){
            if(s[i] == 'a'){
                return false;
            }
        }
        return true;
    }
};