class Solution {
public:
    int s=0;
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
    void solve(int row,int n,vector<string>& board) {
        if(row==n) {
            s++;
            return ;
        }
        for(int i=0;i<n;i++) {
            if(isSafe(board,i,n)) {
                string ans(n,'.');
                ans[i] = 'Q';
                board.push_back(ans);
                solve(row+1,n,board);
                board.pop_back();
            }
        }
    }
    int totalNQueens(int n) {
        vector<string> board;
        solve(0,n,board);
        return s;
    }
};
