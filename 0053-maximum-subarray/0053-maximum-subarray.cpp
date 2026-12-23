class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int max_sum=INT_MIN;
        int current_val=0;
        for(int i=0;i<nums.size();i++){
            current_val+=nums[i];
            max_sum=max(max_sum,current_val);
            if(current_val<0){
                current_val=0;
            }
        }
        return max_sum;
    }
};