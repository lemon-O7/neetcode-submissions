class Solution {
public:
    string multiply(string num1, string num2) {
        int m = num1.size(),n = num2.size();
        vector<int> res(m+n,0);
        if(num1 == "0" || num2 == "0") return "0";
        for(int i = m-1;i>=0;i--) {
            for(int j = n-1;j>=0;j--) {
                int product = (num1[i] - '0') * (num2[j] - '0');
                int sum = res[i+j+1] + product;
                res[i+j+1] = sum%10;
                res[i+j] += sum/10;
            }
        }
        string ans;
        int start = (res[0]==0) ? 1 : 0;
        for(int i = start;i<res.size();i++) {
            ans.push_back(res[i]+'0');
        }

        return ans;
    }
};