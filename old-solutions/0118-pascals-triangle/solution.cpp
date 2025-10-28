class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> final;
        
        
        for(int j=1;j<=numRows;j++){
            vector<int> ans;
            int val=1;
            ans.push_back(1);
            for(int i=1;i<j;i++){
                val=val*(j-i);
                val=val/i;
                ans.push_back(val);
            }
            final.push_back(ans);
        }
        return final;
    }
};
