class Solution {
public:
    vector<vector<int>> ans;
    vector<int> cur;
    void recur(int n, int k, int start) {
        if(cur.size()>=k) {
            ans.push_back(cur);
            return;
        }
        for(int i=start;i<=n;i++) {
            cur.push_back(i);
            recur(n,k,i+1);
            cur.pop_back();
        }
        
    }
    vector<vector<int>> combine(int n, int k) {
        recur(n,k,1);
        return ans;
    }
};