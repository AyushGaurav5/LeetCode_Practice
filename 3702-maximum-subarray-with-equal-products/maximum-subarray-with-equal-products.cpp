class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n = nums.size();

        int maxLen = 2;
        int left = 0;
        int product = 1;

        for (int right = 0; right < n; right++) {
            while (__gcd(product, nums[right]) > 1) {
                product /= nums[left];
                left++;
            }

            product *= nums[right];

            maxLen = max(maxLen, right - left + 1);
        }

        return maxLen;
    }
};