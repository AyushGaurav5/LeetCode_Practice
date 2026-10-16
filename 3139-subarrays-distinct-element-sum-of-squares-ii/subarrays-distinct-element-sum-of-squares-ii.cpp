
class Solution {
    static const int MOD = 1e9 + 7;

    struct SegmentTree {
        int n;
        vector<long long> sum, sqSum, lazy;

        SegmentTree(int n) : n(n) {
            sum.assign(4 * n, 0);
            sqSum.assign(4 * n, 0);
            lazy.assign(4 * n, 0);
        }

        void apply(int node, int l, int r, long long val) {
            long long len = r - l + 1;
            val %= MOD;

            sqSum[node] = (
                sqSum[node]
                + 2LL * val % MOD * sum[node] % MOD
                + val * val % MOD * len % MOD
            ) % MOD;

            sum[node] = (sum[node] + val * len) % MOD;
            lazy[node] = (lazy[node] + val) % MOD;
        }

        void push(int node, int l, int r) {
            if (lazy[node] == 0 || l == r) return;

            int mid = l + (r - l) / 2;

            apply(node * 2, l, mid, lazy[node]);
            apply(node * 2 + 1, mid + 1, r, lazy[node]);

            lazy[node] = 0;
        }

        void update(int node, int l, int r,
                    int ql, int qr, long long val) {
            if (qr < l || r < ql) return;

            if (ql <= l && r <= qr) {
                apply(node, l, r, val);
                return;
            }

            push(node, l, r);

            int mid = l + (r - l) / 2;

            update(node * 2, l, mid, ql, qr, val);
            update(node * 2 + 1, mid + 1, r, ql, qr, val);

            sum[node] = (sum[node * 2] + sum[node * 2 + 1]) % MOD;

            sqSum[node] = (
                sqSum[node * 2] + sqSum[node * 2 + 1]
            ) % MOD;
        }

        void update(int l, int r, long long val) {
            update(1, 0, n - 1, l, r, val);
        }

        long long querySquares() {
            return sqSum[1];
        }
    };

public:
    int sumCounts(vector<int>& nums) {
        int n = nums.size();

        SegmentTree st(n);
        unordered_map<int, int> lastSeen;

        long long ans = 0;

        for (int i = 0; i < n; i++) {
            int prev = -1;

            if (lastSeen.count(nums[i])) {
                prev = lastSeen[nums[i]];
            }

            // Add one distinct element to subarrays
            // whose starting index is in [prev + 1, i].
            st.update(prev + 1, i, 1);

            lastSeen[nums[i]] = i;

            // Sum of squared distinct counts of all
            // subarrays ending at index i.
            ans = (ans + st.querySquares()) % MOD;
        }

        return ans;
    }
};
