class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<char> st;
        for(int i=0;i<num.size();i++) {
            while(!st.empty() && st.top()>num[i] && k>0) {
                st.pop();
                k--;
            }
            st.push(num[i]);
        }
        string ans;
        while(!st.empty()) {
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        while(k>0) {
            ans.pop_back();
            k--;
        }
        while(!ans.empty() && ans[0]=='0') {
            ans.erase(0,1);
        }
        return ans.empty() ? "0" : ans;
    }
};