class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int idx = -1;
        for(int i=0;i<n;i++){
            if(nums[i] == 0){
                idx = i;
                break;
            }
        }
        bool isForward = true;
        bool isBackward = true;
        for(int i=0;i<n;i++){
            if(nums[i] != (i - idx + n) % n){
                isForward = false;
            }
            if(nums[i] != (idx - i + n) % n){
                isBackward = false;
            }
        }
        if(!isForward && !isBackward){
            return -1;
        }
        int ans = INT_MAX;
        if(isForward){
            ans = min(idx,n-idx+2);
        }
        else{
            ans = min(n-idx,idx+2);
        }
        return ans;
    }
};