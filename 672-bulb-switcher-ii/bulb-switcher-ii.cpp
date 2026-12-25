class Solution {
public:
    int flipLights(int n, int presses) {
        set<string> st;
        int len = min(n,6);
        for(int mask=0;mask<=15;mask++){
            int cnt = __builtin_popcount(mask);
            string s(len,'0');
            if(cnt <= presses && (presses - cnt) % 2 == 0){
                for(int i=0;i<4;i++){
                    if(mask & (1<<i)){
                        if(i == 0){
                            for(int j=0;j<len;j++){
                                if(s[j] == '0'){
                                    s[j] = '1';
                                }
                                else s[j] = '0';
                            }
                        }
                        else if(i == 1){
                            for(int j=1;j<len;j+=2){
                                if(s[j] == '0'){
                                    s[j] = '1';
                                }
                                else s[j] = '0';
                            }
                        }
                        else if(i == 2){
                            for(int j=0;j<len;j+=2){
                                if(s[j] == '0'){
                                    s[j] = '1';
                                }
                                else s[j] = '0';
                            }
                        }
                        else if(i == 3){
                            for(int j=0;j<len;j+=3){
                                if(s[j] == '0'){
                                    s[j] = '1';
                                }
                                else s[j] = '0';
                            }
                        }
                    }
                }
                st.insert(s);
            }
        }
        return st.size();
    }
};