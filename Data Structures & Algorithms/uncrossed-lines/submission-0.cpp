class Solution {
public:
    vector<vector<int>> dp;
    int solve(vector<int>& nums1, vector<int>& nums2, int i, int j) {
        if(i==nums1.size() || j==nums2.size()) {
            return 0;
        }
        if(dp[i][j]!=-1) {
            return dp[i][j];
        }
        if(nums1[i] == nums2[j]){
            dp[i][j] = 1+solve(nums1,nums2,i+1,j+1);
        }
        else {
            dp[i][j] = max(solve(nums1,nums2,i+1,j),solve(nums1,nums2,i,j+1));
        }
        return dp[i][j];
    }
    int maxUncrossedLines(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        dp.assign(nums1.size()+1,vector<int>(nums2.size()+1,-1));
        return solve(nums1,nums2,0,0);
    }
};