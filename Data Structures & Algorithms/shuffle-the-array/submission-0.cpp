class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        const int mask = (1<<10) -1;
        vector<int> ans(2*n);

        for(int i=0;i<n;i++) {
            nums[i] = (nums[i]<<10) | nums[n+i];
        }
        for(int i=0;i<n;i++) {
            ans[2*i] = nums[i] >> 10;
            ans[2*i+1] = nums[i]&mask;
        }
        return ans;
    }
};