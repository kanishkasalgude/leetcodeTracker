class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_set<string> distinct;
        unordered_set<string> vis;
        for(auto a:arr){
            if(distinct.find(a) == distinct.end()){
                if(vis.find(a) == vis.end()) distinct.insert(a);

            }else{
                distinct.erase(a);
                vis.insert(a);
            }
        }
        for(auto it:arr){
            if(distinct.count(it)){
                k--;
                if(k == 0) return it;
            }
        }
        return "";
    }
};
