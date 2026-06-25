class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int> s1;
        unordered_map<int,int> mp;
        for(int i=nums2.size()-1;i>=0;i--){
            while(!s1.empty() && s1.top()<=nums2[i]){
                s1.pop();
            }
            if(s1.empty()) mp[nums2[i]]=-1;
            else mp[nums2[i]]=s1.top();
            s1.push(nums2[i]);
        }
        vector<int> ans;
        for(int x:nums1){
            ans.push_back(mp[x]);
        }
        return ans;
    }
};
