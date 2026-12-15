class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int maxi=0;
        for(int i=0;i<accounts.size();i++){
            int cw=0;

            for(int j=0;j<accounts[i].size();j++){
                cw+=accounts[i][j];
            }
            if(cw>maxi){
                maxi=cw;
            }
        }
        return maxi;
    }
};