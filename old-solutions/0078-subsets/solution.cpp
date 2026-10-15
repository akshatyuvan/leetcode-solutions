class Solution {
public:
    void subrec(vector<vector<int>>& subset, vector<int>& arr, int ind, int n, vector<int>& nums){
        if(ind>=n){
            subset.push_back(arr);
            return;
        }
        arr.push_back(nums[ind]);
        subrec(subset, arr, ind+1, n, nums);
        arr.pop_back();
        subrec(subset, arr, ind+1, n, nums);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> subset;
        vector<int> arr;
        int ind=0;
        int n=nums.size();
        subrec(subset,arr,ind,n,nums);
        return subset;
    }
};
