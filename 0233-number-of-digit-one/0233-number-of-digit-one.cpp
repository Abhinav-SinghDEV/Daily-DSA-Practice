class Solution {
public:
    int countDigitOne(int n) {
        long long ans = 0;

        for(long long i = 1; i <= n; i *= 10) {
            long long divider = i * 10;

            long long quotient = n / divider;
            long long remainder = n % divider;

            ans += quotient * i;
            ans += min(max(remainder - i + 1, 0LL), i);
        }

        return ans;
    }
};