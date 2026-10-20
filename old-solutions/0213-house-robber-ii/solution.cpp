class Solution {
public:
    int rob(vector<int>& nums) {
        if(nums.size()<4){
            int maxval=0;
            for(int i=0;i<nums.size();i++){
                maxval=max(maxval,nums[i]);
            }
            return maxval;
        }
        int l=0;
        int r=0;
        int prev2=nums[0];
        int prev=max(nums[0],nums[1]);
        int curri=0;
        for(int i=2;i<nums.size()-1;i++){
            curri=max(nums[i]+prev2,prev);
            prev2=prev;
            prev=curri;
        }
        l=prev;
        prev2=nums[1];
        prev=max(nums[1],nums[2]);
        curri=0;
        for(int i=3;i<nums.size();i++){
            curri=max(nums[i]+prev2,prev);
            prev2=prev;
            prev=curri;
        }
        r=prev;
        return max(l,r);
    }
};
