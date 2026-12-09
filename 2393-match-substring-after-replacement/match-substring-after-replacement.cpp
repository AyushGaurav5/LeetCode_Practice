class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n1 = s.length();
        int n2 = sub.length();
        if(n2>n1){
            return false;
        }
        bool mp[128][128] = {};
        for(auto v : mappings){
            mp[v[0]][v[1]] = true;
        }
        for(int i=0;i<=n1-n2;i++){
            bool flag = true;
            for(int j=0;j<n2;j++){
                if(sub[j] == s[i+j]){
                    continue;
                }
                if(!mp[sub[j]][s[i+j]]){
                    flag = false;
                    break;
                }
            }
            if(flag){
                return true;
            }
        }
        return false;
    }
};