class Solution {
public:
    long long appealSum(string s) {
        long long n = s.length();
        long long total = 0;
        vector<int> last(26,-1);
        for(int i=0;i<n;i++){
            int c = s[i] - 'a';
            long long left = i - last[c];
            long long right = n - i;
            total += left*right;
            last[c] = i;
        }
        return total;
    }
};
