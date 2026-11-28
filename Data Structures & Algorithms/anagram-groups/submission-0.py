class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        """
        convert character count word to num
        keep map from num to list of strings
        return list of strings
        """
        # best algo for that? or simply take character count directly as key and map

        mp = {}

        for Str in strs: 
            freq = [0] * 26
            for i in Str:
                freq[ord(i) - ord('a')] += 1
            key = tuple(freq)
            if key in mp: 
                mp[key].append(Str)
            else: 
                mp[key] = [Str]
        
        ans = []
        for key, value in mp.items(): 
            ans.append(value)
        
        return ans