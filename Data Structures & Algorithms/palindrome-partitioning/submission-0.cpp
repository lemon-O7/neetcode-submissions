class Solution {
public:
    vector<vector<string>> ans;
    vector<string> cur;
    bool pal(string& s) {
        int l = 0;
        int r = s.size()-1;
        while(l<=r) {
            if(s[l]==s[r]) {
                l++;
                r--;
            }
            else {
                return false;
            }
        }
        return true;
    }
    void backtrack(string& s,int i) {
        if(i==s.size()) {
            ans.push_back(cur);
            return ;
        }
        for(int j=i;j<s.size();j++) {
            string m = s.substr(i,j-i+1);
            if(pal(m)) {
            cur.push_back(m);
            backtrack(s,j+1);
            cur.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        backtrack(s,0);
        return ans;
    }
};