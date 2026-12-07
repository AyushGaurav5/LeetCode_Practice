class Solution {
public:
    int minimumBuckets(string hamster) {
        int n = hamster.length();
        int ans = 0;
        for(int i=0;i<n;i++){
            if(hamster[i] == 'H'){
                if(i+1<n && hamster[i+1] == '.'){
                    ans++;
                    i += 2;
                }
                else if(i-1>=0 && hamster[i-1] == '.'){
                    ans++;
                }
                else{
                    return -1;
                }
            }
        }
        return ans;
    }
};