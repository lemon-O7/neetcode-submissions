class Solution {
public:
    vector<bool> used;
    bool backtrack(vector<int>& nums, int sum, int i, int cur, int turns) {
        if(turns == 0) return true;
        if(cur == sum) {
            if(turns>0) return true && backtrack(nums,sum,0,0,turns-1);
        }
        for(int j = i;j<nums.size();j++) {
            if(used[j] || cur+nums[j]>sum) continue;
            
            if(j > i && nums[j] == nums[j-1] && !used[j-1]) continue;
            used[j]=true;
            if(backtrack(nums,sum,j+1,cur+nums[j],turns)) return true;
            used[j]=false;
            if(cur == 0 )return false;
        }
        return false;
    }

    bool canPartitionKSubsets(vector<int>& nums, int k) {
        int sum = 0;
        used.assign(nums.size(),false);
        for(int i=0;i<nums.size();i++) {
            sum+=nums[i];
        }
        sort(nums.rbegin(),nums.rend());
        if(sum%k != 0) return false;
        sum/=k;
        return backtrack(nums,sum,0,0,k);
    }
};