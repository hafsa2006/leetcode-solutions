class Solution {
public:
    bool ispalindrome(long long n) {
        long long original = n;
        long long rev = 0;
        while (n > 0) {
            int dig = n % 10;
            rev = rev * 10 + dig;
            n = n / 10;
        }
        return original == rev;
    }
    bool isprime(long long n) {
        if (n <= 1) {
            return false;
        }
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                return false;
            }
        }
        return true;
    }  
    int primePalindrome(long long n) {
        while (true) {
            if (ispalindrome(n) && isprime(n)) {
                return n;
            }
            n++;
            if(10000000<n&&n<100000000){
                n=100000000;
            }
        }
    }
};