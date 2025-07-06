int maxProfit(int* prices, int pricesSize) {
    int maxprofit=0;
    int min_price=prices[0];
    for(int i=1;i<pricesSize;i++){
        if(prices[i]<min_price){
            min_price=prices[i];
        }
        else{
            int profit=prices[i]-min_price;
            if(profit>maxprofit){
                maxprofit=profit;
            }
        }
    }
    if(maxprofit<0){
        return 0;}
    else{
        return maxprofit;
    }
}
