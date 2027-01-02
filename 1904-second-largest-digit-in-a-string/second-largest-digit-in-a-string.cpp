class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        vector<int> hash(10,0);
        for(int i=0;i<n;i++){
            if(isdigit(s[i])){
                hash[s[i]-'0']++;
            }
        }
        int fMax = -1;
        int sMax = -1;
        for(int i=0;i<10;i++){
            if(hash[i] != 0){
                if(i>fMax){
                    sMax = fMax;
                    fMax = i;
                }
                else if(i>sMax){
                    sMax = i;
                }
            }
        }
        return sMax;
    }
};