class Solution {
public:
    bool isprime(int x){
        if(x<2){
            return false;

        }
        for(int i=2;i*i<=x;i++){
            if(x%i==0){
                return false;
            }
        }
        return true;
    }
    int diagonalPrime(vector<vector<int>>& nums) {
        int n=nums.size();
        int ans=0;
        for(int i=0;i<n;i++){
            int a=nums[i][i];
            if(isprime(a)){
                ans=max(ans,a);
            }
            int b=nums[i][n-i-1];
            if(i!=n-i-1&&isprime(b)){
                ans=max(ans,b);
            }
        }
        return ans;
    }
};