class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        vector<int> result;
        int left=0;
        int right=1;
        while(left<n-1&&right<n){
            if(target!=nums[left]+nums[right]){
                right++;
                if(right==n){
                    left++;
                    right=left+1;
                }
            }else{
                result.push_back(left);
                result.push_back(right);
                break;
            }
        }
        return result;
    }
};
