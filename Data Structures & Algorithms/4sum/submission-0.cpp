class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>> sol;
        sort(nums.begin(),nums.end());
        for(int i=0;i<n;i++) {
            if(i>0 && nums[i-1]==nums[i]) continue; 
            for(int j=i+1;j<n;j++) {
                if(j>i+1 && nums[j-1]==nums[j]) continue;
                int l,r;
                l = j+1;
                r = n-1;
                while(l<r) {
                    long long sum = nums[i];
                    sum += nums[j];
                    sum += nums[l];
                    sum += nums[r];
                    if(sum == target) {
                        sol.push_back({nums[i],nums[j],nums[l],nums[r]});
                        int temp = nums[l];
                        l++;
                        r--;
                        while (l < r && nums[l]==temp) l++;
                    }
                    else if(sum < target) {
                        l++;
                    }
                    else {
                        r--;
                    }
                }
            }
        }
        return sol;
    }
};