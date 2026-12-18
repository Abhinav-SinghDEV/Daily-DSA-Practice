class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> prefNum(n + 1, 0);
        vector<long long> prefCost(n + 1, 0);

        for(int i = 0; i < n; i++) {
            prefNum[i + 1] = prefNum[i] + nums[i];
            prefCost[i + 1] = prefCost[i] + cost[i];
        }

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;

        long long totalCost = prefCost[n];

        for(int i = 1; i <= n; i++) {

            for(int j = 0; j < i; j++) {

                long long lastCost = prefNum[i] * 
                                     (prefCost[i] - prefCost[j]);

                long long cutCost = 0;

                if(j > 0) {
                    cutCost = 1LL * k * (totalCost - prefCost[j]);
                }

                dp[i] = min(dp[i], dp[j] + lastCost + cutCost);
            }
        }

        return dp[n] + 1LL * k * totalCost;
    }
};