class Solution {
public:
    void func(int ind, vector<int>& arr, vector<int>& nums, int n, vector<vector<int>>& subset){
        if(ind==n){
            subset.push_back(arr);
            return;
        }
        arr.push_back(nums[ind]);
        func(ind+1, arr, nums, n, subset);
        arr.pop_back();
        func(ind+1, arr, nums, n, subset);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> subset;
        vector<int> arr;
        int n=nums.size();
        func(0, arr, nums, n, subset);
        return subset;
    }
};
