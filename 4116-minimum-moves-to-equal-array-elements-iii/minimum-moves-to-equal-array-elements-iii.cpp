class Solution {
public:
    int minMoves(vector<int>& nums) {
        int n = nums.size();
        int maxEle = 0;
        for(int i=0;i<n;i++){
            if(nums[i] > maxEle){
                maxEle = nums[i];
            }
        }
        int moves = 0;
        for(int i=0;i<n;i++){
            moves += (maxEle - nums[i]);
        }
        return moves;
    }
};