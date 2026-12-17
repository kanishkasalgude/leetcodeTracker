class Solution(object):
    def findFarmland(self, land):
        """
        :type land: List[List[int]]
        :rtype: List[List[int]]
        """
        m,n = len(land), len(land[0])
        result = []
        for r in range(m):
            for c in range(n):
                if land[r][c] == 1:
                    is_top_edge = (r == 0 or land[r-1][c] == 0)
                    is_left_edge = (c == 0 or land[r][c-1] == 0)
                    if is_top_edge and is_left_edge:
                        r2,c2 = r,c
                        while r2+1<m and land[r2+1][c] == 1:
                            r2+=1
                        while c2+1<n and land[r][c2+1] == 1:
                            c2 += 1
                        result.append([r,c,r2,c2])
        return result
