class Solution {
public:
    int minCost(vector<int>& nums, int k) {
        int n = nums.size();

        vector<int> dp(n + 1, INT_MAX);
        dp[0] = 0;

        for(int i = 1; i <= n; i++) {

            vector<int> freq(n, 0);
            int len = 0;

            for(int j = i - 1; j >= 0; j--) {

                if(freq[nums[j]] == 1) {
                    len += 2;
                }
                else if(freq[nums[j]] > 1) {
                    len++;
                }

                freq[nums[j]]++;

                dp[i] = min(dp[i], dp[j] + k + len);
            }
        }

        return dp[n];
    }
};