class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int l=0;
        int r=0;
        int n=k;
        int maxcount=0;
        while(r<nums.size()){
            if(n==0 && nums[r]==0){
                while(nums[l]==1) l++;
                if(nums[l]==0){
                    n++;
                    l++;
                }
            }
            if(nums[r]==0) n--;
            maxcount=max(maxcount,r-l+1);
            r++;
        }
        return maxcount;
    }
};
