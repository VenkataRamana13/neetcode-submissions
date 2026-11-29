class Solution:
    def isPalindrome(self, s: str) -> bool:
        onlyLower = ""
        s = s.lower()
        
        for ch in s: 
            if ord(ch) - ord('a') >= 0 and ord(ch) - ord('a') <= 26: 
                onlyLower += ch
            elif ch.isdigit(): 
                onlyLower += ch
        
        print(onlyLower)

        start = 0
        end = len(onlyLower) - 1
        while start < end: 
            if onlyLower[start] != onlyLower[end]: 
                return False
            start += 1
            end -= 1
        
        return True