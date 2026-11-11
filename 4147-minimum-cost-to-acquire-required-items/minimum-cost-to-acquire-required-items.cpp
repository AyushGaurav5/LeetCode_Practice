class Solution {
public:
    long long minimumCost(int cost1, int cost2, int costBoth, int need1, int need2) {
        long long ans = 0;
        int both = min(need1,need2);
        ans += min(1LL * both * costBoth, 1LL * both * (cost1 + cost2));
        if(need1 > need2){
            ans += min(1LL * (need1 - need2) * costBoth,1LL * (need1 - need2) * cost1);
        }
        else{
            ans += min(1LL * (need2-need1) * costBoth,1LL * (need2-need1) * cost2);
        }
        return ans;
    }
};