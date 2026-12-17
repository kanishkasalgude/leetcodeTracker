class Solution(object):
    def longestSubarray(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        n = len(nums)
        if n<2:
            return n
        left = [1]*n
        for i in range(1,n):
            if nums[i] >= nums[i-1]:
                left[i] = left[i-1]+1 
        right = [1]*n
        for i in range(n-2,-1,-1):
            if nums[i]<=nums[i+1]:
                right[i] = right[i+1]+1
        res = max(max(left), left[n-2]+1, 1+right[1])
        for i in range(1,n-1):
            if nums[i-1]<= nums[i+1]:
                res = max(res, left[i-1]+1+right[i+1])
            else:
                res = max(res, left[i-1]+1, right[i+1]+1)
        return res
