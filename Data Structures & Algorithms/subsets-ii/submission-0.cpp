class Solution {
public:
    vector<vector<int>> ans;
    vector<int> cur;
    void recur(vector<int>& nums,int i) {
        ans.push_back(cur);
        for(int j=i;j<nums.size();j++) {
            if(j>i && nums[j]==nums[j-1]) continue;
            cur.push_back(nums[j]);
            recur(nums,j+1);
            cur.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        recur(nums,0);
        return ans;
    }
};