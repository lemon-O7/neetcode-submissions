class Solution {
public:
    vector<vector<int>> ans;
    vector<int> cur;
    void recur(vector<int>& nums,vector<bool> used,int i) {
        if(nums.size()==cur.size()) {
            ans.push_back(cur);
            return ;
        }
        for(int j = 0;j<nums.size();j++) {
            if(j>0 && nums[j]==nums[j-1] && !used[j-1]) continue;
            if(!used[j]) {
                cur.push_back(nums[j]);
                used[j]=true;
                recur(nums,used,j+1);
                cur.pop_back();
                used[j]=false;
            }
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<bool> used(nums.size(),false);
        recur(nums,used,0);
        return ans;
    }
};