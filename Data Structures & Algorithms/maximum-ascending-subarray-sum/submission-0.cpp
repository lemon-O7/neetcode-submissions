class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        int r=1;
        int ans=nums[0];
        int temp=nums[0];
        for(;r<nums.size();r++) {
            if(nums[r-1]<nums[r]) {
                ans += nums[r];

            }
            else {
                ans = max(temp,ans);
                temp = ans;
                ans = nums[r];
            }
        }
        return max(ans,temp);
    }
};