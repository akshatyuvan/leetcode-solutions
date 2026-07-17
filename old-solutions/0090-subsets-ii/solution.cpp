class Solution {
public:
    void func(int ind, vector<int>& arr, vector<int>& nums, vector<vector<int>>& subset){
        subset.push_back(arr);
        for(int i=ind;i<nums.size();i++){
            if(i!=ind && nums[i]==nums[i-1]) continue;
            arr.push_back(nums[i]);
            func(i+1,arr,nums,subset);
            arr.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> subset;
        vector<int> arr;
        sort(nums.begin(),nums.end());
        func(0, arr, nums, subset);
        return subset;
    }
};
