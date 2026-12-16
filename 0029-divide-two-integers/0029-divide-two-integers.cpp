class Solution {
public:
    int divide(int dividend, int divisor) {

        if(dividend == INT_MIN && divisor == -1) {
            return INT_MAX;
        }

        long long a = abs((long long)dividend);
        long long b = abs((long long)divisor);

        int sign = 1;

        if((dividend < 0 && divisor > 0) ||
           (dividend > 0 && divisor < 0)) {
            sign = -1;
        }

        long long ans = 0;

        while(a >= b) {

            long long temp = b;
            long long count = 1;

            while(a >= (temp << 1)) {
                temp = temp << 1;
                count = count << 1;
            }

            a -= temp;
            ans += count;
        }

        if(sign == -1) return -ans;

        return ans;
    }
};