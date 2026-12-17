class Solution(object):
    def maxProduct(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        n = len(nums)
        num = [abs(x) for x in nums]
        num = sorted(num)
        ans = 100000
        for i in range(len(num)-1, len(num)-3,-1):
            ans *= num[i]
        return ans
