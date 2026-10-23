class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<int> prev(n,0);
        for(int i=0;i<m;i++){
            vector<int> cur(n,0);
            for(int j=0;j<n;j++){
                if(i==0 && j==0) cur[j]=1;
                else{
                    int down=0;
                    int right=0;
                    if(i>0) down=prev[j];
                    if(j>0) right=cur[j-1];
                    cur[j]=down+right;
                }
            }
            prev=cur;
        }
        return prev[n-1];
    }
};
