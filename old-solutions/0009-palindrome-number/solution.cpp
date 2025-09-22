class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){
            return false;
        }
        long int c=0,b=0,a=x;
        while(a>0){
            b=a%10;
            c=c*10+b;
            a/=10;
        }
        if(x==c){
            return true;
        }
        return false;
    }
};
