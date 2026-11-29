class Solution:
    def longestConsecutive(self, nums: List[int]) -> int:
        """
        get starting points only first and then calculate max from that
        """
        elemExists = set(nums)
        ans = 0
        
        for i in elemExists: 
            if i - 1 not in elemExists: 
                j = i
                while j in elemExists: 
                    j += 1
                ans = max(ans, j - i)        
        
        return ans