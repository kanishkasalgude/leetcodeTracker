class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string s = "";
        int m = word1.length(); 
        int n = word2.length();
        int i = 0;
        int j = 0;
        while(i<m && j<n){
            s = s + word1[i] + word2[j];
            i++;
            j++;
        }
        while(i<m){
            s += word1[i];
            i++;
        }
        while(j<n){
            s += word2[j];
            j++;
        }
        return s;
    }
};
