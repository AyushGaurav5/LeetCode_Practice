class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {

        int n = nums.size();

        vector<long long> pref(n + 1, 0);

        for(int i = 0; i < n; i++) {
            pref[i + 1] = pref[i] + nums[i];
        }

        multiset<long long> st;

        long long ans = LLONG_MAX;

        for(int i = 1; i <= n; i++) {

            // Add the prefix index i-l
            if(i - l >= 0) {
                st.insert(pref[i-l]);
            }

            // Remove the prefix index i-r-1
            if(i-r-1 >= 0) {
                auto it = st.find(pref[i-r-1]);
                st.erase(it);
            }

            // Find the largest prefix sum strictly smaller than pref[i]
            auto it = st.lower_bound(pref[i]);

            if(it != st.begin()) {
                --it;

                long long currSum = pref[i] - *it;

                if(currSum > 0) {
                    ans = min(ans, currSum);
                }
            }
        }

        return ans == LLONG_MAX ? -1 : (int)ans;
    }
};