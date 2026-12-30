class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string,int> freq,mp;
        int cnt = 0;
        for(auto x : arr){
            mp[x]++;
        }
        for(int i=0;i<n;i++){
            if(freq.find(arr[i]) == freq.end()){
                if(mp[arr[i]] == 1) cnt++;
                if(cnt == k && mp[arr[i]] == 1){
                    return arr[i];
                }
                else{
                    freq[arr[i]]++;
                }
            }
            else{
                freq[arr[i]]++;
            }
        }
        return "";
    }
};