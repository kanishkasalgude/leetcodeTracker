class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int largest = candies[0];
        for(int i=1;i<candies.size();i++){
            if(largest < candies[i]) largest = candies[i];
        }
        vector<bool> ans(candies.size());
        for(int i=0;i<candies.size();i++){
            ans[i] = (largest <= candies[i] + extraCandies);
        }
        return ans;
    }
};
