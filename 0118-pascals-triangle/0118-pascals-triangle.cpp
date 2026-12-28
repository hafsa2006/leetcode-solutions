class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        if(numRows==1) return {{1}};
        if(numRows==2) return {{1},{1,1}};
        vector<vector<int>>ans={{1},{1,1}};
        vector<int>prev={1,1};
        for(int i=3;i<=numRows;i++){
            vector<int>curr(i);
            curr[0]=1,curr[i-1]=1;
            for(int j=1;j<i-1;j++){
                curr[j]=prev[j]+prev[j-1];             
            }
            ans.push_back(curr);
            prev=curr;
        }
        return ans;
    }
};