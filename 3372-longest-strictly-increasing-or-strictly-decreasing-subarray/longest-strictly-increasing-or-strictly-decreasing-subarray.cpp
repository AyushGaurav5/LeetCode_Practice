class Solution {
public:
    int longestMonotonicSubarray(vector<int>& nums) {
        int n = nums.size();
        int incLen = 1;
        int maxIncLen = 1;
        int decLen = 1;
        int maxDecLen = 1;
        for(int i=1;i<n;i++){
            if(nums[i]>nums[i-1]){
                incLen++;
            }
            else{
                incLen = 1;
            }
            maxIncLen = max(maxIncLen,incLen);
            if(nums[i]<nums[i-1]){
                decLen++;
            }
            else{
                decLen = 1;
            }
            maxDecLen = max(maxDecLen,decLen);
        }
        return max(maxIncLen,maxDecLen);
    }
};