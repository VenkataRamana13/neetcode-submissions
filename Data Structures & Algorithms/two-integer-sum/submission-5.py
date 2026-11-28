class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        """
        integer and position pairs
        sort
        two pointers
        """

        index = []
        for i, val in enumerate(nums): 
            index.append([val, i])

        index.sort()
        start = 0
        end = len(nums) - 1

        while True: 
            if index[start][0] + index[end][0] == target: 
                first = min(index[start][1], index[end][1])
                second = max(index[start][1], index[end][1])
                return [first, second]
            elif index[start][0] + index[end][0] < target: 
                start += 1
            else : 
                end -= 1
        
        return [0, 0]