class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        vector<int> ans;
        int l = lower_bound(nums.begin(),nums.end(),target) - nums.begin();
        int r = upper_bound(nums.begin(),nums.end(),target) - nums.begin() - 1;
        // for(int i=0;i<n;i++){
        //     if(nums[i] == target){
        //         l = i;
        //         break;
        //     }
        // }
        for(int i=l;i<=r;i++){
            ans.push_back(i);
        }
        return ans;
    }
};