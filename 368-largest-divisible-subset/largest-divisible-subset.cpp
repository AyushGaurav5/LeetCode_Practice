class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        vector<int> dp(n,1);
        vector<int> hash(n);
        for(int i=0;i<n;i++){
            hash[i] = i;
        }
        int maxVal = 1;
        int lastIdx = 0;
        for(int i=0;i<n;i++){
            for(int prev=0;prev<i;prev++){
                if((nums[i] % nums[prev] == 0) && (1 + dp[prev] > dp[i])){
                    dp[i] = 1 + dp[prev];
                    hash[i] = prev;
                }
            }
            if(dp[i] > maxVal){
                maxVal = dp[i];
                lastIdx = i;
            }
        }
        vector<int> lds;
        lds.push_back(nums[lastIdx]);
        while(hash[lastIdx] != lastIdx){
            lastIdx = hash[lastIdx];
            lds.push_back(nums[lastIdx]);
        }
        reverse(lds.begin(),lds.end());
        return lds;
    }
};