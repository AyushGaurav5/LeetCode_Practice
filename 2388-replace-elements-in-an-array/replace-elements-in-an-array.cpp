class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[nums[i]] = i;
        }
        for(int i=0;i<m;i++){
            int oldVal = operations[i][0];
            int newVal = operations[i][1];
            int idx = mp[oldVal];
            nums[idx] = newVal;
            mp.erase(oldVal);
            mp[newVal] = idx;
        }
        return nums;
    }
};