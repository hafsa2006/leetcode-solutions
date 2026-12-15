class Solution {
public:
    int smallestRangeI(vector<int>& nums, int k) {
        int min_val=nums[0];
        int max_val=nums[0];

        for(auto it:nums){
            min_val=min(min_val,it);
            max_val=max(max_val,it);
        }
        return max(0,max_val-min_val-2*k);
    }
};