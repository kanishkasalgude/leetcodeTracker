class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);
        for(char c:s){
            freq[c-'a']++;
        }
        vector<int>count;
        for(int i:freq){
            if(i>0){
                count.push_back(i);
            }
        }
        if(count.size() <= k){
            return 0;
        }
        sort(count.begin(), count.end());
        int remove = 0;
        int toDelete = count.size() - k;
        for(int i=0;i<toDelete;i++){
            remove += count[i];
        }
        return remove;
    }
};
