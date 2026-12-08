class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefA(n);
        vector<long long> suffA(n);
        long long sum1 = 0;
        long long sum2 = 0;
        for(int i=0;i<n;i++){
            sum1 += nums[i];
            sum2 += nums[n-i-1];
            prefA[i] = sum1/(i+1);
            suffA[i] = sum2/(i+1);
        }
        long long minDiff = LLONG_MAX;
        int idx = -1;
        for(int i=0;i<n;i++){
            long long leftAvg = prefA[i];
            long long rightAvg = 0;
            if(i != n-1){
                rightAvg = suffA[n-i-2];
            }
            long long diff = abs(leftAvg - rightAvg);
            if(diff<minDiff){
                minDiff = diff;
                idx = i;
            }
        }
        return idx;
    }
};