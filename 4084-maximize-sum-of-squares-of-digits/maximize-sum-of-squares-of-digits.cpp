class Solution {
public:
    string maxSumOfSquares(int num, int sum) {
        if(num*9 < sum) return "";
        string ans;
        while(sum > 0){
            if(sum > 9){
                ans.push_back('9');
                sum -= 9;
                num--;
            }
            else{
                char dig = '0' + sum;
                ans.push_back(dig);
                num--;
                break;
            }
        }
        while(num>0){
            ans.push_back('0');
            num--;
        }
        return ans;
    }
};