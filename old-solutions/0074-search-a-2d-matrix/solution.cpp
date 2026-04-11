class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size();
        int n=matrix[0].size();
        int a=0;
        for(int i=0;i<m;i++){
            if(target<=matrix[i][n-1]){
                a=i;
                break;
            }
        }
        for(int j=0;j<n;j++){
            if(target==matrix[a][j]){
                return true;
            }
        }
        return false;
    }
};
