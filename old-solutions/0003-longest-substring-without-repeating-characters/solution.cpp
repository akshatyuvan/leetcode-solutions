class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l=0;
        int r=0;
        int maxLen=0;
        int n=s.size();
        unordered_map<char,int> mp;
        while(r<n){
            if(mp.find(s[r])!=mp.end()){
                l=max(l,mp[s[r]]+1);
            }
            mp[s[r]]=r;
            maxLen=max(maxLen,(r-l+1));
            r++;
        }
        return maxLen;
    }
};
