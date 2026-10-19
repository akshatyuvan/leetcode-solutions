class Solution {
public:
    int climbStairs(int n) {
        if(n<4){
            return n;
        }
        int prev2=2;
        int prev=3;
        int curri=0;
        for(int i=4;i<=n;i++){
            curri=prev+prev2;
            prev2=prev;
            prev=curri;
        }
        return prev;
    }
};
