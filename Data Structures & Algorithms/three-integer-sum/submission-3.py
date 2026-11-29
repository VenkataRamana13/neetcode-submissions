class Solution:
    def threeSum(self, nums: List[int]) -> List[List[int]]:
        """
        for each elem, do two pointers and check if its negative exists
        """
        nums.sort()

        ans = set()
        unqPairs = set()
        for x in range(len(nums)): 
            start = 0
            end = len(nums) - 1
            target = -nums[x]
            while start < end:
                if start == x: 
                    start += 1
                if end == x: 
                    end -= 1
                if start >= end: 
                    continue 
                if nums[start] + nums[end] > target: 
                    end -= 1
                elif nums[start] + nums[end] < target: 
                    start += 1
                else: 
                    elem = [nums[start], nums[end], -target]
                    elem.sort()
                    ans.add(tuple(elem))
                    start += 1
                    end -= 1
        
        return [list(x) for x in ans]