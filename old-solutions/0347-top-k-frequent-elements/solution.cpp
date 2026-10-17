class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> ans;
        unordered_map<int,int> freq;
        priority_queue<pair<int,int>,vector<pair<int,int>>, greater<pair<int,int>>> minheap;
        for(int i=0;i<nums.size();i++){
            freq[nums[i]]++;
        }
        for(auto& [num,count]:freq){
            minheap.push({count,num});
            if(minheap.size()>k){
                minheap.pop();
            }
        }
        for(int i=0;i<k;i++){
            ans.push_back(minheap.top().second);
            minheap.pop();
        }
        return ans;
    }
};
