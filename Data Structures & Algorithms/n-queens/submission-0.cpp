class Solution {
public:
    bool isSafe(vector<string>& board,int col,int n) {
        int r = board.size();
        for(int i=1;r-i>=0;i++) {
            if(board[r-i][col]=='Q') return false;
        }
        for(int i=1;r-i>=0 && col-i>=0;i++) {
            if(board[r-i][col-i]=='Q') return false;
        }
        for(int i=1;r-i>=0 && col+i<n;i++) {
            if(board[r-i][col+i]=='Q') return false;
        }
        return true;
    }
    void solve(int row,int n,vector<string>& board,vector<vector<string>>& sol) {
        if(row==n) {
            sol.push_back(board);
            return ;
        }
        for(int i=0;i<n;i++) {
            if(isSafe(board,i,n)) {
                string ans(n,'.');
                ans[i] = 'Q';
                board.push_back(ans);
                solve(row+1,n,board,sol);
                board.pop_back();
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> sol;
        vector<string> board;
        solve(0,n,board,sol);
        return sol;
    }
};