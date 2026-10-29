class Solution {
public:
    vector<int> resultsArray(vector<vector<int>>& queries, int k) {
        priority_queue<int> maxheap;
        vector<int> ans;
        for(int i=0;i<queries.size();i++){
            maxheap.push(abs(queries[i][0])+abs(queries[i][1]));
            if(maxheap.size()<k){
                ans.push_back(-1);
            }
            else if(maxheap.size()==k){
                ans.push_back(maxheap.top());
            }else{
                maxheap.pop();
                ans.push_back(maxheap.top());

            }
        }
        return ans;
    }
};
