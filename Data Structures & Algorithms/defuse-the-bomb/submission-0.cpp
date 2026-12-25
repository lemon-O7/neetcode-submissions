class Solution {
public:
    vector<int> decrypt(vector<int>& code, int k) {
        int n = code.size();
        vector<int> sums(n,0);
        if(k==0) return sums;
        
        for(int i=0;i<n;i++) {
            if(k>0) {
                for(int j=1;j<=k;j++) {
                    sums[i] += code[(i+j)%n]; 
                }
            }   
            else {
                for(int j=1;j<=abs(k);j++) {
                    sums[i] += code[(i-j+n)%n];
                }
            } 
        }
        return sums;
    }
};