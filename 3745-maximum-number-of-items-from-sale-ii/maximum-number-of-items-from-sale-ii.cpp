class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        // Step 1: Frequency of each factor
        vector<long long> freq(n + 1, 0);

        long long minPrice = LLONG_MAX;

        for (auto &item : items) {
            int factor = item[0];
            int price = item[1];

            freq[factor]++;
            minPrice = min(minPrice, (long long)price);
        }

        // Step 2: Count items whose factors are multiples
        vector<long long> divisible(n + 1, 0);

        for (int f = 1; f <= n; f++) {
            for (int j = f; j <= n; j += f) {
                divisible[f] += freq[j];
            }
        }

        // Step 3: Generate profitable purchase groups
        // Each group contains:
        // {price, number of free-copy-generating purchases}

        vector<pair<long long, long long>> offers;

        for (auto &item : items) {
            long long factor = item[0];
            long long price = item[1];

            // Exclude the item itself
            long long freeCount = divisible[factor] - 1;

            // Only consider purchases costing less than 2 * minPrice
            if (freeCount > 0 && price < 2 * minPrice) {
                offers.push_back({price, freeCount});
            }
        }

        // Step 4: Process cheapest offers first
        sort(offers.begin(), offers.end());

        long long remaining = budget;
        long long ans = 0;

        for (auto &[price, count] : offers) {

            // Maximum number of these purchases affordable
            long long take = min(count, remaining / price);

            // Each purchase gives 1 paid + 1 free copy
            ans += 2 * take;

            remaining -= take * price;

            // Cannot afford even one more offer.
            // All subsequent offers are at least as expensive.
            if (take < count) {
                break;
            }
        }

        // Step 5: Spend remaining budget on the cheapest item
        ans += remaining / minPrice;

        return ans;
    }
};