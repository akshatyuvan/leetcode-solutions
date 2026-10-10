class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> lastSeen;
        int l=0;
        int r=0;
        int maxcount=0;
        while(r<s.size()){
            if(lastSeen.find(s[r])!=lastSeen.end()){
                l=max(lastSeen[s[r]]+1,l);
            }
            lastSeen[s[r]]=r;
            maxcount=max(maxcount, r-l+1);
            r++;
        }
        return maxcount;
    }
};
