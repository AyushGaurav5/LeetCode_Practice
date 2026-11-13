class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<long long,int> mp;
        mp[0] = -1;
        long long sum = 0;
        for(int i=0;i<n;i++){
            sum += nums[i];
            long long rem = ((sum % k) + k) % k;
            if(mp.find(rem) != mp.end() && i-mp[rem]>=2){
                return true;
            }
            if(mp.find(rem) == mp.end()){
                mp[rem] = i;
            }
        }
        return false;
    }
};