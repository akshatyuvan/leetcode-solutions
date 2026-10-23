class Solution {
public:
    int coinrec(vector<int>& dp, int sum, vector<int>&coins){
        if(sum==0) return 0;
        if(sum<0) return -1;
        if(dp[sum]!=-2) return dp[sum];
        int minval=INT_MAX;
        for(int i=0;i<coins.size();i++){
            int rec=coinrec(dp,sum-coins[i],coins);
            if(rec!=-1){
                minval=min(minval,rec+1);
            }
        }
        return dp[sum]=(minval==INT_MAX ? -1 : minval);
    }
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount+1,-2);
        int sum=amount;
        return coinrec(dp,sum,coins);
    }
};
