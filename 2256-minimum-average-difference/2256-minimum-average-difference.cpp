class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalSum = 0;
        
        for(int i = 0; i < n; i++) {
            totalSum += nums[i];
        }

        long long leftSum = 0;
        long long ans = LLONG_MAX;
        int idx = 0;

        for(int i = 0; i < n; i++) {
            
            leftSum += nums[i];
            long long rightSum = totalSum - leftSum;

            long long leftAvg = leftSum / (i+1);

            long long rightAvg = 0;
            if(i != n-1) {
                rightAvg = rightSum / (n-i-1);
            }

            long long avg = abs(leftAvg - rightAvg);

            if(avg < ans) {
                ans = avg;
                idx = i;
            }
        }

        return idx;
    }
};