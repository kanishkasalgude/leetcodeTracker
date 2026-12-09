class Solution {
public:
    int minimumBuckets(string hamsters) {
        vector<int> basket;
        for(int i=0;i<hamsters.length();i++){
            if(hamsters[i] == 'H'){
                if(find(basket.begin(), basket.end(), i-1) == basket.end()){
                    if(i<hamsters.length()-1 && hamsters[i+1] == '.') basket.push_back(i+1);
                    else if(i>0 && hamsters[i-1] == '.') basket.push_back(i-1);
                    else return -1;
                }
            }
        }
        return basket.size();
    }
};
