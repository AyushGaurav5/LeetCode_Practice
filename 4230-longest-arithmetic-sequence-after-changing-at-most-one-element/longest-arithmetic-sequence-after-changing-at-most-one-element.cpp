class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if(n == 1 || n == 2) return n;
        vector<int> left(n);
        vector<int> right(n);
        left[0] = 1;
        right[n-1] = 1;
        if(n>1){
            left[1] = 2;
            right[n-2] = 2;
        }
        for(int i=2;i<n;i++){
            if(nums[i]-nums[i-1] == nums[i-1]-nums[i-2]){
                left[i] = left[i-1] + 1;
            }
            else{
                left[i] = 2;
            }
        }
        for(int i=n-3;i>=0;i--){
            if(nums[i+1]-nums[i] == nums[i+2]-nums[i+1]){
                right[i] = right[i+1] + 1;
            }
            else{
                right[i] = 2;
            }
        }
        int maxLen = 2;
        for(int i=0;i<n;i++){
            //Option 1 : Merge only left
            if(i>0) maxLen = max(maxLen,left[i-1] + 1);
            //Option 2 : Merge only right
            if(i<n-1) maxLen = max(maxLen,right[i+1] + 1);
            //Option 3 : Mergin both side
            if(i>0 && i<n-1){
                long long diff = 1LL * (nums[i+1] - nums[i-1]);
                if(diff % 2 == 0){
                    long long d = diff/2;
                    int L = (i>=2 && nums[i-1] - nums[i-2] == d) ? left[i-1] : 1;
                    int R = (i<=n-3 && nums[i+2] - nums[i+1] == d) ? right[i+1] : 1;
                    int len = L + 1 + R;
                    maxLen = max(len,maxLen);
                }
            }
        }
        return maxLen;
    }
};