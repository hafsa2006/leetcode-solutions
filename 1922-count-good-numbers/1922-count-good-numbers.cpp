class Solution {
public:

    long long power(long long a, long long b){
        long long n = b;
        long long ans = 1;
        long long x = a;

        long long mod = 1000000007; 


        while(n > 0){

            if(n%2 == 1){
                ans = (ans*x) % mod;
                n--;
            }else{
                 x = (x*x )% mod ; 
                n = n/2;
            }
        }


    return ans;

    }

    int countGoodNumbers(long long n) {

        long long mod = 1000000007; 
        long long  odd = n/2;
        long long even = (n+1)/2;

        long long even_count = power(5, even);
        long long odd_count = power(4, odd);

    return (even_count*odd_count) % mod;
        
    }
};