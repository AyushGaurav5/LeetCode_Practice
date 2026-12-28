class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i] != 0){
                int left = max(0,i-lights[i]);
                int right = min(n-1,i+lights[i]);
                diff[left]++;
                diff[right+1]--;
            }
        }
        int active = 0;
        int nextActive = -1;
        int ans = 0;
        for(int i=0;i<n;i++){
            active += diff[i];
            if(active > 0 || i <= nextActive){
                continue;
            }
            ans++;
            int pos = min(n-1,i+1);
            nextActive = min(n-1,pos+1);
        }
        return ans;
    }
};