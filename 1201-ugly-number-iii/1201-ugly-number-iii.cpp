class Solution {
public:
    long long gcd(long long x, long long y){
        return y==0 ? x : gcd(y, x%y);
    }
    long long lcm(long long x, long long y){
        return x / gcd(x,y) * y;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab=lcm(a,b), bc=lcm(b,c), ac=lcm(a,c);
        long long abc=lcm(ab,c);

        long long low=min(a, min(b,c));     // your m
        long long high=2000000000LL;
        while(low<high){
            long long i=low+(high-low)/2;   // your i, now the guess
            long long val=i/a + i/b + i/c   // your val, now the count of ugly numbers <= i
                        - i/ab - i/bc - i/ac
                        + i/abc;
            if(val>=n) high=i;
            else low=i+1;
        }
        return (int)low;
    }
};