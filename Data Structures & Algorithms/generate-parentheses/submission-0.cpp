class Solution {
public:
    vector<string> ans;
    string cur;
    void recur(int n,int open,int close) {
        if(2*n == cur.size()) {
            ans.push_back(cur);
            return;
        }
        if(open<n) {
            cur.push_back('(');
            recur(n,open+1,close);
            cur.pop_back();
        }
        if(open>close) {
            cur.push_back(')');
            recur(n,open,close+1);
            cur.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        recur(n,0,0);
        return ans;
    }
};