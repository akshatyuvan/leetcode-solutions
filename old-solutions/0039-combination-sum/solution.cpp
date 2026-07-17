class Solution {
public:
    void func(int ind,int sum, vector<int>& candidates, vector<vector<int>>& ans, vector<int>& val){
        if(sum==0){
            ans.push_back(val);
            return;
        }else if(sum<0 || ind==candidates.size()){
            return;
        }
        val.push_back(candidates[ind]);
        func(ind,sum-candidates[ind],candidates,ans,val);
        val.pop_back();
        func(ind+1,sum,candidates,ans,val);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> val;
        int sum=target;
        int ind=0;
        func(ind, sum,candidates,ans,val);
        return ans;
    }
};
