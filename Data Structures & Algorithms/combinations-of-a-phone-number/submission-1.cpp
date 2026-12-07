class Solution {
public:
    vector<string> ans;
    string cur;
    vector<string> alp = {"", "", "abc", "def", "ghi", "jkl",
                          "mno", "pqrs", "tuv", "wxyz"};
    void backtrack(string& digits, int i) {
        if(digits.size()==cur.size()) {
            ans.push_back(cur);
            return ;
        }
        for(char c : alp[digits[i]-'0']){
            cur.push_back(c);
            backtrack(digits,i+1);
            cur.pop_back();
        }   
    }
    vector<string> letterCombinations(string digits) {
        if(digits=="") return ans;
        backtrack(digits,0);
        return ans;
    }
};