class Solution {
public:
    int decrec(unordered_map<string,int>& dp,string s){
        if(s.size()==0){
            return 1;
        }
        if(dp.find(s)!=dp.end()){
            return dp[s];
        }
        int ways=0;
        if(s.back()!='0')
        ways+=decrec(dp,s.substr(0,s.size()-1));
        if(s.size()>=2 && stoi(s.substr(s.size()-2,2))>=10 && stoi(s.substr(s.size()-2,2))<=26)
        ways+=decrec(dp,s.substr(0,s.size()-2));
        return dp[s]=ways;
    }
    int numDecodings(string s) {
        unordered_map<string,int> dp;
        int ans=decrec(dp,s);
        return ans;
    }
};
