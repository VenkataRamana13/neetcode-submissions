class Solution:
    def longestConsecutive(self, nums: List[int]) -> int:
        """
        get starting points only first and then calculate max from that
        """
        elemExists = {}
        prevElemExists = {}
        ans = 0

        for i in nums: 
            elemExists[i] = 1
            
        for i in nums: 
            if i - 1 in elemExists: 
                prevElemExists[i] = 1
        
        for i in nums: 
            if i not in prevElemExists: 
                j = i
                while j in elemExists: 
                    j += 1
                ans = max(ans, j - i)        
        
        return ans