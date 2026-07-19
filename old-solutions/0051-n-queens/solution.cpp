class Solution {
public:
    void solve(int col, vector<string>& board, vector<vector<string>>& ans, vector<int>& leftrow, vector<int>& upperDia, vector<int>& lowerDia, int n){
        if(col==n){
            ans.push_back(board);
            return;
        }
        for(int row=0;row<n;row++){
            if(!leftrow[row] && !upperDia[row+col] && !lowerDia[(n-1)+(col-row)]){
                board[row][col]='Q';
                leftrow[row]=1;
                upperDia[row+col]=1;
                lowerDia[(n-1)+(col-row)]=1;
                solve(col+1, board, ans, leftrow, upperDia, lowerDia, n);
                board[row][col]='.';
                leftrow[row]=0;
                upperDia[row+col]=0;
                lowerDia[(n-1)+(col-row)]=0;
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> board(n, string(n, '.'));
        vector<int> leftrow(n,0), upperDia(2*n-1, 0), lowerDia(2*n-1, 0);
        solve(0, board, ans, leftrow, upperDia, lowerDia,n);
        return ans;
    }
};
