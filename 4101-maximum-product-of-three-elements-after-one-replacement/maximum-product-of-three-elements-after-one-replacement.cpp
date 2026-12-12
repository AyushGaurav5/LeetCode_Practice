class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        int cnt = 0;
        for(int i=0;i<n;i++){
            if(nums[i] != 0){
                cnt++;
            }
            if(nums[i] < 0){
                nums[i] *= -1;
            }
        }
        sort(nums.begin(),nums.end());
        int a = nums[n-2];
        int b = nums[n-1];
        if(a != 0 && b != 0){
            return 1LL * a * b * 100000;
        }
        return 0;
    }
};