class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int low = 0;
        int n = nums.size();
        if(n==0) return {-1,-1};
        int high  = n-1;
        while(low<=high){
            int mid = low + (high - low)/2;
            if(nums[mid] < target){
                low = mid + 1;
            }else high = mid-1;
        }
        if((low >= n || low <0) || nums[low] != target) return {-1, -1};
        int lower_bound = low;
        high = n-1;
        while(low <= high){
            int mid = low + (high - low)/2;
            if(nums[mid] > target){
                high = mid-1;
            }else{
                low = mid + 1;
            }
        }
        int upper_bound = low-1;
        return {lower_bound, upper_bound};
    }
};
