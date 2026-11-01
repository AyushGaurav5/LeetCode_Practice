class Solution {
public:
    int minMoves(vector<int>& nums) {
        int n = nums.size();
        int minEle = INT_MAX;
        for(int i=0;i<n;i++){
            minEle = min(minEle,nums[i]);
        }
        int moves = 0;
        for(int i=0;i<n;i++){
            moves += (nums[i] - minEle);
        }
        return moves;
    }
};