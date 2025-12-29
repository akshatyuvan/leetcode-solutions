class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n=nums.size();
        vector<int> err(2);
        vector<int> arr(n,0);
        sort(nums.begin(),nums.end());
        for(int i=0;i<n;i++){
            if(arr[nums[i]-1]==1){
                err[0]=nums[i];
            }else{
            arr[nums[i]-1]=1;
            }
        }
        for(int i=0;i<n;i++){
            if(arr[i]==0){
                err[1]=i+1;
            }
        }
        return err;
    }
};
