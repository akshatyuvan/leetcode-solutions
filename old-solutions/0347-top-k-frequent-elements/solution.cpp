class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int, int>> h;
        unordered_map<int,int> mp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        for(auto it:mp){
            h.push({it.second, it.first});
        }
        vector<int> ans;
        for(int i=0;i<k;i++){
            ans.push_back(h.top().second);
            h.pop();
        }
        return ans;
    }
};
