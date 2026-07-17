class Solution {
public:
    void func(int ind,int sum, vector<int>& candidates, vector<vector<int>>& ans, vector<int>& val){
        if(sum==0){
            ans.push_back(val);
            return;
        }
        for(int i=ind;i<candidates.size();i++){
            if(i>ind && candidates[i]==candidates[i-1]) continue;
            if(candidates[i]>sum) break;
            val.push_back(candidates[i]);
            func(i+1,sum-candidates[i],candidates,ans,val);
            val.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> val;
        int sum=target;
        int ind=0;
        sort(candidates.begin(),candidates.end());
        func(ind, sum,candidates,ans,val);
        return ans;
    }
};
