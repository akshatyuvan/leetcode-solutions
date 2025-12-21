class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minprice=prices[0];
        int maxp=0;
        for(int i=1;i<prices.size();i++){
            if(minprice>prices[i]){
                minprice=prices[i];
            }
            else{
                maxp=max(maxp,prices[i]-minprice);
            }
        }
        return maxp;
    }
};
