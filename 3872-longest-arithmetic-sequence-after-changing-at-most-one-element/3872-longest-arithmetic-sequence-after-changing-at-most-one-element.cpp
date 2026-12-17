class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 1);
        vector<int> right(n, 1);

        // Longest arithmetic subarray ending at i
        for(int i = 1; i < n; i++) {
            left[i] = 2;

            if(i >= 2 && nums[i] - nums[i-1] == nums[i-1] - nums[i-2]) {
                left[i] = left[i-1] + 1;
            }
        }

        // Longest arithmetic subarray starting at i
        for(int i = n-2; i >= 0; i--) {
            right[i] = 2;

            if(i+2 < n && nums[i+1] - nums[i] == nums[i+2] - nums[i+1]) {
                right[i] = right[i+1] + 1;
            }
        }

        int ans = 2;

        for(int i = 0; i < n; i++) {

            // Replace current element and extend left
            if(i > 0) {
                ans = max(ans, left[i-1] + 1);
            }

            // Replace current element and extend right
            if(i < n-1) {
                ans = max(ans, right[i+1] + 1);
            }

            // Connect both sides
            if(i > 0 && i < n-1) {

                long long sum = (long long)nums[i-1] + nums[i+1];

                if(sum % 2 == 0) {

                    long long d = (nums[i+1] - nums[i-1]) / 2;

                    int l = 1, r = 1;

                    if(i >= 2 && nums[i-1] - nums[i-2] == d) {
                        l = left[i-1];
                    }

                    if(i+2 < n && nums[i+2] - nums[i+1] == d) {
                        r = right[i+1];
                    }

                    ans = max(ans, l + 1 + r);
                }
            }
        }

        return min(ans, n);
    }
};