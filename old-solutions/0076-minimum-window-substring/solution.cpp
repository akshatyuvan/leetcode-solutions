class Solution {
public:
    string minWindow(string s, string t) {
        string ans;
        int l=0;
        int r=0;
        int sindex=-1;
        int count=0;
        int minlen=INT_MAX;
        unordered_map<char,int> mp;
        for(int i=0;i<t.size();i++){
            mp[t[i]]++;
        }
        while(r<s.size()){
            mp[s[r]]--;
            if(mp[s[r]]>=0){
                count++;
            }
            if(count==t.size()){
                while(mp[s[l]]<0){
                    mp[s[l]]++;
                    l++;
                }
                if(r-l+1<minlen){
                    minlen=r-l+1;
                    sindex=l;
                }
                mp[s[l]]++;
                l++;
                count--;
            }
            r++;
        }
        if(sindex==-1) return "";
        for(int i=sindex;i<sindex+minlen;i++){
            ans.push_back(s[i]);
        }
        return ans;
    }
};
