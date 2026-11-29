class Solution:
    def threeSum(self, nums: List[int]) -> List[List[int]]:
        """
        for each elem, do two pointers and check if its negative exists
        """
        nums.sort()

        ans = set()
        unqPairs = set()
        for x in range(1, len(nums)): 
            start = 0
            end = len(nums) - 1
            target = -nums[x]
            while start < x and x < end:
                if nums[start] + nums[end] > target: 
                    end -= 1
                elif nums[start] + nums[end] < target: 
                    start += 1
                else: 
                    elem = [nums[start], nums[x], nums[end]]
                    ans.add(tuple(elem))
                    start += 1
                    end -= 1
        
        return [list(x) for x in ans]