class Solution:
    def lengthOfLongestSubstring(self, s: str) -> int:
        l=0
        r=0
        maxLen=0
        lastseen={}
        while r<len(s):
            if s[r] in lastseen:
                l=max(l,lastseen[s[r]]+1)
            lastseen[s[r]]=r
            maxLen=max(maxLen,r-l+1)
            r=r+1
        return maxLen
