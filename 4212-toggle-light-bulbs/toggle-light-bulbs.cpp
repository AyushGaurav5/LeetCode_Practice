class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[bulbs[i]]++;
        }
        vector<int> ans;
        for(auto ele : mp){
            if(ele.second & 1){
                ans.push_back(ele.first);
            }
        }
        return ans;
    }
};