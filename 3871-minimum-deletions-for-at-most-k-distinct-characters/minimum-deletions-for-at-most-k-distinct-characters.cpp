class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        for(char ch : s){
            freq[ch-'a']++;
        }
        vector<int> helper;
        for(int i=0;i<26;i++){
            if(freq[i] != 0){
                helper.push_back(freq[i]);
            }
        }
        int dist = helper.size();
        int req = dist - k;
        if(req == 0){
            return 0;
        }
        sort(helper.begin(),helper.end());
        int del = 0;
        for(int i=0;i<helper.size();i++){
            if(req > 0){
                del += helper[i];
                req--;
            }
            else{
                break;
            }
        }
        return del;
    }
};