class Solution(object):
    def minimumCost(self, nums, cost, k):
        """
        :type nums: List[int]
        :type cost: List[int]
        :type k: int
        :rtype: int
        """
        n = len(nums)
        P = [0]*(n+1)
        C = [0]*(n+1)
        for i in range(n):
            P[i+1] = nums[i]+P[i]
            C[i+1] = cost[i]+C[i]
        total_cost = C[n]
        dp = [float('inf')]*(n+1)
        dp[0] = 0
        for r in range(1,n+1):
            for l in range(1, r+1):
                sub_cost = C[r]-C[l-1]
                suffix_cost = total_cost - C[l-1]
                cur = dp[l-1]+P[r]*sub_cost+k*suffix_cost
                if cur < dp[r]:
                    dp[r] = cur
        return dp[n]
