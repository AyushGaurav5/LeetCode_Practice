class Solution {
public:
    long long maximizeSum(vector<int>& nums, int k) {
        int n = nums.size();
        long long sum = 0;
        for(int i=0;i<n;i++){
            sum += nums[i];
        }
        vector<int> diff;
        for(int i=0;i<n;i++){
            int num = nums[i];
            string rev = to_string(nums[i]);
            sort(rev.begin(),rev.end(),greater<char>());
            int nr = stoi(rev);
            diff.push_back(nr-num);
        }
        sort(diff.begin(),diff.end(),greater<int>());
        for(int i=0;i<k;i++){
            if(i<n && diff[i]>0){
                sum += diff[i];
            }
        }
        return sum;
    }
};