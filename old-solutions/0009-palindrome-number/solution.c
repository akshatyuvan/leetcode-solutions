#include<math.h>
bool isPalindrome(int x) {
    long int a=0,z=0,b=x;
    if(x<0){
        return false;
    }
    while(b>0){
        z=b%10;
        a=a*10+z;
        b/=10;
    }
    if(x==a){
        return true;
    }else{
        return false;
    }
}
