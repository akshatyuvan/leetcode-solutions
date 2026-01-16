class Solution {
public:
    double myPow(double x, int n) {
        long long N=n;
        if(N<0){
            N=-N;
            x=1/x;
        }
        double result=1;
        while(N>0){
        if(N%2==1){
            result*=x;
            N=N-1;
        }
        else{
            x*=x;
            N/=2;
        }
    }
    return result;}
};
