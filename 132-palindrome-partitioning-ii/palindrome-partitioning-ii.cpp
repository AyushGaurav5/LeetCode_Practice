class Solution {
public:
    int minCut(string s) {
        int n = s.length();

        if (n == 0) return 0;

        vector<vector<bool>> pal(n, vector<bool>(n, false));

        // Step 1: Precompute all palindromic substrings
        for (int i = n - 1; i >= 0; i--) {
            for (int j = i; j < n; j++) {
                if (s[i] == s[j] &&
                    (j - i <= 1 || pal[i + 1][j - 1])) {
                    pal[i][j] = true;
                }
            }
        }

        // Step 2: Minimum palindrome pieces for each suffix
        vector<int> dp(n + 1, -1);

        function<int(int)> solve = [&](int i) -> int {
            if (i == n) return 0;

            if (dp[i] != -1) return dp[i];

            int ans = INT_MAX;

            for (int k = i; k < n; k++) {
                if (pal[i][k]) {
                    ans = min(ans, 1 + solve(k + 1));
                }
            }

            return dp[i] = ans;
        };

        // Minimum cuts = minimum pieces - 1
        return solve(0) - 1;
    }
};