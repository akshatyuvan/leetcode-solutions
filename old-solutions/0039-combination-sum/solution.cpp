class Solution {
public:
    void sumrec(vector<vector<int>>& ans, vector<int>& arr, int target, int sum, int ind, vector<int>& candidates){
        if(sum==target){
            ans.push_back(arr);
            return;
        }
        if(sum>target || ind>=candidates.size()){
            return;
        }
        sum+=candidates[ind];
        arr.push_back(candidates[ind]);
        sumrec(ans, arr, target, sum, ind, candidates);
        arr.pop_back();
        sum-=candidates[ind];
        sumrec(ans, arr, target, sum, ind+1, candidates);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> arr;
        int sum=0;
        int ind=0;
        sumrec(ans, arr, target, sum, ind, candidates);
        return ans;
    }
};
