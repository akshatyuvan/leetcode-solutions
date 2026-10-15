class Solution {
public:
    void perrec(vector<vector<int>>& ans, vector<int>& arr, unordered_map<int,int>& mp, int n, vector<int>& nums){
        if(arr.size()>=n){
            ans.push_back(arr);
            return;
        }
        for(int i=0;i<n;i++){
            if(mp[nums[i]]==0){
                arr.push_back(nums[i]);
                mp[nums[i]]=1;
                perrec(ans,arr,mp,n,nums);
                arr.pop_back();
                mp[nums[i]]=0;
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> arr;
        unordered_map<int,int> mp;
        // int ind=0;
        int n=nums.size();
        perrec(ans, arr, mp, n, nums);
        return ans;
    }
};
