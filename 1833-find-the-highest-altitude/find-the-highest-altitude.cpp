class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int n = gain.size();
        int maxH = 0;
        int height = 0;
        for(int i=0;i<n;i++){
            height += gain[i];
            maxH = max(maxH,height);
        }
        return maxH;
    }
};