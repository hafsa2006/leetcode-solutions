class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<int> maxcandies = candies;
        sort(maxcandies.begin(), maxcandies.end());
        int mcandies = maxcandies.back();
        vector<bool> c;
        for (int candy : candies) {
            c.push_back(candy + extraCandies >= mcandies);
        }
        return c;
    }
};