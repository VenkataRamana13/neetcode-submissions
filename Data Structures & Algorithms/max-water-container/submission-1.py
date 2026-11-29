class Solution:
    def maxArea(self, heights: List[int]) -> int:
        start = 0
        end = len(heights) - 1
        ans = min(heights[start], heights[end]) * (end - start)

        while start < end: 
            if heights[start] <= heights[end]:
                curr = start 
                while curr < end and heights[curr] <= heights[start]: 
                    curr += 1
                if curr == end: 
                    break
                start = curr
            else: 
                curr = end
                while curr > start and heights[curr] <= heights[end]: 
                    curr -= 1
                if curr == start: 
                    break
                end = curr
            ans = max(ans, min(heights[start], heights[end]) * (end - start))
        
        return ans