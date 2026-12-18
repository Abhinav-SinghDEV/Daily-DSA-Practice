class Solution {
public:
    long long minimumValueSum(vector<int>& nums, vector<int>& andValues) {
        int n = nums.size();
        int m = andValues.size();

        const long long INF = LLONG_MAX / 2;

        vector<long long> dp(n + 1, INF);
        dp[0] = 0;

        for(int j = 0; j < m; j++) {

            vector<long long> ndp(n + 1, INF);

            vector<pair<int, long long>> prev;

            for(int i = 0; i < n; i++) {

                vector<pair<int, long long>> curr;

                auto add = [&](int val, long long cost) {
                    if(!curr.empty() && curr.back().first == val) {
                        curr.back().second = min(curr.back().second, cost);
                    }
                    else {
                        curr.push_back({val, cost});
                    }
                };

                // Start a new subarray at index i
                add(nums[i], dp[i]);

                // Extend all previous subarrays
                for(auto it : prev) {
                    add(it.first & nums[i], it.second);
                }

                // Check whether the current AND matches
                for(auto it : curr) {
                    if(it.first == andValues[j]) {
                        ndp[i + 1] = min(ndp[i + 1], it.second + nums[i]);
                    }
                }

                prev = curr;
            }

            dp = ndp;
        }

        if(dp[n] == INF) return -1;

        return dp[n];
    }
};