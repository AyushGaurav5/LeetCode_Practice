class Solution {
public:
    int sumOfGoodIntegers(int n, int k) {
        int sum = 0;
        int start = max(1,n-k);
        for(int x=start;x<=n+k;x++){
            if((n & x) == 0){
                sum += x;
            }
        }
        return sum;
    }
};