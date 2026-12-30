class Solution {
public:
    vector<int> findRightInterval(vector<vector<int>>& intervals) {
        int n = intervals.size();
        vector<pair<int, int>>mpp;
        for(int i=0;i<n;i++){
            mpp.push_back({intervals[i][0], i});
        }
        sort(mpp.begin(), mpp.end());
        vector<int> ans(n, -1);
        for(int i=0;i<n;i++){
            int end = intervals[i][1];
            auto it = lower_bound(mpp.begin(), mpp.end(), make_pair(end, -1));
            if(it != mpp.end()){
                ans[i] = it->second;
            }else ans[i] = -1;
        }
        return ans;
    }
};
