class Solution {
public:
    vector<vector<int>> ans;
    vector<int> cur;
    vector<bool> used;
    void recur(vector<int>& nums) {
        if(cur.size()==nums.size()) {
            ans.push_back(cur);
            return;
        }
        for(int s = 0;s<nums.size();s++) {
            if(used[s]==false) {
                cur.push_back(nums[s]);
                used[s]=true;
                recur(nums);
                cur.pop_back();
                used[s]=false;
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        used.assign(nums.size(),false);
        recur(nums);
        return ans;
    }
};