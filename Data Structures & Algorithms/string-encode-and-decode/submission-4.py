class Solution:

    def encode(self, strs: List[str]) -> str:
        encodedStr = ""
        
        for Str in strs: 
            encodedStr += Str
            encodedStr += "|*|"
        
        print(encodedStr)
        return encodedStr

    def decode(self, s: str) -> List[str]:
        ans = []
        curr = ""
        i = 0

        while i < len(s):
            if i + 2 < len(s) and s[i:i+3] == "|*|":
                ans.append(curr)
                curr = ""
                i += 3
            else:
                curr += s[i]
                i += 1

        return ans