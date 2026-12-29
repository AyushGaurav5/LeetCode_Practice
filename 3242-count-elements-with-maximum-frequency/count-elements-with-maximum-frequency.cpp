class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        vector<int> freq(101,0);
        int n = nums.size();
        for(int i=0;i<n;i++){
            freq[nums[i]]++;
        }
        int maxFreq = 0;
        for(int i=0;i<101;i++){
            maxFreq = max(maxFreq,freq[i]);
        }
        int cnt = 0;
        for(int i=0;i<101;i++){
            if(freq[i] == maxFreq){
                cnt += maxFreq;
            }
        }
        return cnt;
    }
};