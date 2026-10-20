class Solution {
public:
    int sortableIntegers(vector<int>& nums) {
        int n = nums.size();
        vector<int> divisors;
        for(int i=1;i*i<=n;i++){
            if(n % i == 0){
                divisors.push_back(i);
                if(i*i != n){
                    divisors.push_back(n/i);
                }
            }
        }
        int sum = 0;
        for(int k : divisors){
            int prevMax = -1;
            bool isValid = true;
            for(int i=0;i<n;i+=k){
                int start = i;
                int end = i + k - 1;
                int drop = 0;
                int dropIdx = -1;
                for(int j=start;j<end;j++){
                    if(nums[j] > nums[j+1]){
                        drop++;
                        dropIdx = j;
                    }
                }
                if(drop > 1){
                    isValid = false;
                    break;
                }
                if(drop == 1 && nums[end] > nums[start]){
                    isValid = false;
                    break;
                }
                int currMin,currMax;
                if(drop == 0){
                    currMin = nums[start];
                    currMax = nums[end];
                }
                if(drop == 1){
                    currMin = nums[dropIdx+1];
                    currMax = nums[dropIdx];
                }
                if(prevMax > currMin){
                    isValid = false;
                    break;
                }
                prevMax = currMax;
            }
            if(isValid){
                sum += k;
            }
        }
        return sum;
    }
};