class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int odds=0;
        int evens=0;
        for(int i=1;i<=n;i++){
            odds+=2*i-1;
            evens+=2*i;
        }
        return __gcd(odds,evens);
    }
};