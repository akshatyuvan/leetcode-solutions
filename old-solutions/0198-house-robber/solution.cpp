class Solution {
public:
    int rob(vector<int>& nums) {
        if(nums.size()==1) return nums[0];
        int prev2=nums[nums.size()-1];
        int prev=max(nums[nums.size()-1],nums[nums.size()-2]);
        int curri=0;
        for(int i=nums.size()-3;i>=0;i--){
            curri=max(prev2+nums[i],prev);
            prev2=prev;
            prev=curri;
        }
        return prev;
    }
};
