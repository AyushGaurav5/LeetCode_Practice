class Solution {
public:
    int minMoves2(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        int middle = nums[n/2];
        int moves = 0;
        for(int i=0;i<n;i++){
            if(i == (n/2)) continue;
            int diff = abs(nums[i] - middle);
            moves += diff;
        }
        return moves;
    }
};