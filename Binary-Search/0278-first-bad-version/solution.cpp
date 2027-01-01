// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int low = 0;
        int high = n-1;
        while(high >= low){
            int mid = low + (high - low)/2;
            if(!isBadVersion(mid)) low = mid+1;
            else high = mid-1;
        }
        return high + 1;
    }
};
