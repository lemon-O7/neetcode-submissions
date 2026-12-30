class Solution {
public:
    string decodeString(string s) {
        stack<int> freq;
        stack<string> st;
        int dig=0;
        string cur;
        for(int i=0;i<s.size();i++) {
            if(47<s[i] && s[i]<58) {
                dig = dig* 10 + (s[i]- '0');
            }
            else if(96<s[i] && s[i]<123) {
                cur.push_back(s[i]);
            }
            else if(s[i] == '[') {
                freq.push(dig);
                st.push(cur);
                dig = 0;
                cur.erase();
            }
            else {
                string temp = st.top();
                for(int i=0;i<freq.top();i++) {
                    temp +=cur;
                }
                cur=temp;
                st.pop();
                freq.pop();
            }
            
        }
        return cur;
    }
};