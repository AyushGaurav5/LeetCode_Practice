class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        vector<int> dp(budget + 1, 0);

        int minPrice = INT_MAX;

        for (int i = 0; i < n; i++) {
            int factor = items[i][0];
            int price = items[i][1];

            minPrice = min(minPrice, price);

            // First purchase benefit:
            // Own purchased copy + all free copies.
            int gain = 0;

            for (int j = 0; j < n; j++) {
                if (items[j][0] % factor == 0) {
                    gain++;
                }
            }

            // 0/1 Knapsack: buy the first copy of this type.
            for (int b = budget; b >= price; b--) {
                dp[b] = max(dp[b], dp[b - price] + gain);
            }
        }

        int ans = 0;

        // Spend the remaining budget on the cheapest item.
        for (int b = 0; b <= budget; b++) {
            int extra = (budget - b) / minPrice;

            ans = max(ans, dp[b] + extra);
        }

        return ans;
    }
};