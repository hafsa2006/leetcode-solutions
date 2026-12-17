class Solution {
public:
    double xpow(double x, long long n) {
        if (n == 0)
            return 1;
        if (n < 0)
            return (1 / xpow(x, -n));
        if (n % 2 == 0) {
            double half = xpow(x, n / 2);
            return half * half;
        } else {
            return x * (xpow(x, n - 1));
        };
    }
    double myPow(double x, int n) { return xpow(x, (long long)n); }
};