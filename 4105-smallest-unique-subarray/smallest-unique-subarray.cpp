class Solution {
public:
    int smallestUniqueSubarray(vector<int>& nums) {
        int n = nums.size();

        // Step 1: Build suffix array
        // Add a sentinel (0), smaller than all array elements.
        int N = n + 1;

        vector<int> a(N);
        for (int i = 0; i < n; i++) {
            a[i] = nums[i] + 1;
        }
        a[n] = 0;

        vector<int> p(N), c(N);

        // Initial counting sort
        int alphabet = max(N, 100002);
        vector<int> cnt(alphabet, 0);

        for (int x : a) cnt[x]++;

        for (int i = 1; i < alphabet; i++)
            cnt[i] += cnt[i - 1];

        for (int i = N - 1; i >= 0; i--)
            p[--cnt[a[i]]] = i;

        int classes = 1;
        c[p[0]] = 0;

        for (int i = 1; i < N; i++) {
            if (a[p[i]] != a[p[i - 1]])
                classes++;
            c[p[i]] = classes - 1;
        }

        // Doubling algorithm
        vector<int> pn(N), cn(N);

        for (int len = 1; len < N; len *= 2) {

            for (int i = 0; i < N; i++) {
                pn[i] = p[i] - len;
                if (pn[i] < 0)
                    pn[i] += N;
            }

            cnt.assign(classes, 0);

            for (int x : pn)
                cnt[c[x]]++;

            for (int i = 1; i < classes; i++)
                cnt[i] += cnt[i - 1];

            for (int i = N - 1; i >= 0; i--)
                p[--cnt[c[pn[i]]]] = pn[i];

            cn[p[0]] = 0;
            int newClasses = 1;

            for (int i = 1; i < N; i++) {
                pair<int, int> cur = {
                    c[p[i]],
                    c[(p[i] + len) % N]
                };

                pair<int, int> prev = {
                    c[p[i - 1]],
                    c[(p[i - 1] + len) % N]
                };

                if (cur != prev)
                    newClasses++;

                cn[p[i]] = newClasses - 1;
            }

            c.swap(cn);
            classes = newClasses;

            if (classes == N)
                break;
        }

        // Remove sentinel from suffix array
        vector<int> sa;

        for (int x : p) {
            if (x != n)
                sa.push_back(x);
        }

        // Step 2: Build inverse suffix array
        vector<int> pos(n);

        for (int i = 0; i < n; i++) {
            pos[sa[i]] = i;
        }

        // Step 3: Build LCP array using Kasai's algorithm
        // lcp[i] = LCP(sa[i], sa[i-1])

        vector<int> lcp(n, 0);

        int h = 0;

        for (int i = 0; i < n; i++) {

            int r = pos[i];

            if (r == 0) {
                h = 0;
                continue;
            }

            int j = sa[r - 1];

            while (i + h < n && j + h < n &&
                   nums[i + h] == nums[j + h]) {
                h++;
            }

            lcp[r] = h;

            if (h > 0)
                h--;
        }

        // Step 4: Find minimum unique subarray length

        int ans = n;

        for (int r = 0; r < n; r++) {

            int start = sa[r];

            int longest = 0;

            // LCP with previous suffix
            if (r > 0)
                longest = max(longest, lcp[r]);

            // LCP with next suffix
            if (r + 1 < n)
                longest = max(longest, lcp[r + 1]);

            // Shortest unique prefix
            int len = longest + 1;

            // It must fit inside the suffix
            if (len <= n - start) {
                ans = min(ans, len);
            }
        }

        return ans;
    }
};