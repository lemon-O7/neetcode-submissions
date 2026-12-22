class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char,char> f1;
        unordered_map<char,char> f2;
        for(int i=0;i<s.size();i++) {
            if(!f1.count(s[i]) && !f2.count(t[i])) {
                f1[s[i]]=t[i];
                f2[t[i]]=s[i];
            }
            else if(f1[s[i]]!=t[i] && f2[t[i]]!=s[i]){
                return false;
            }
        }
        return true;
    }
};